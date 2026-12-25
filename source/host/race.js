// One run of a tour's spel.dat. The original starts the process anew for every race (the tour
// launcher runs menu.exe, then spel.dat, then menu.exe again: original-game-decompiled/docs/
// launch-sequence.md), and so does this: a new Race is a new wasm instance.
// Both tours share one address map (they differ only at 0x0040E400 and 0x004159A0), so the
// addresses below hold for Tour 1 and Tour 2.
//
// WinMain 0x0043A6E0 is a host hook: its loop would block the browser. boot() runs what WinMain
// does before the loop, tick() is one pass of the loop.
import { Machine, GameExit } from './machine.js';
import { installWin32, VirtualClock } from './win32.js';
import { installDirectX } from './directx.js';
import { installCoreHooks } from './hooks.js';

class BootDone extends Error {}

export const FN = {
  INIT_MAIN: 0x0043a560,      // FUN_0043a560(hInstance, nCmdShow), Main.cpp
  START_GAME: 0x004326d0,
  HANDLE_GAME: 0x00432380,
  FRAMECOUNT_TIMING: 0x00433000,
  WIN_MSG: 0x0043a4a0,        // my_handle_win_msg: 1 on WM_QUIT
  KEY_DOWN: 0x004656f0,       // GetAsyncKeyState with the Shift rule
  SCREENSHOT: 0x0043a840,
  FATAL: 0x00463cf0,          // error exit with message
  COP_RADIO: 0x00411ae0,      // __fastcall, ecx = 0x004A4C18
  EXIT_MAIN: 0x0043a680,
  WRITE_PLAYER: 0x00430870,   // game.ini [PLAYER]
  WRITE_RESULT: 0x004306e0,   // game.ini: [PLAYER], [RACERS] and [BEST_TIMES], called at exit (FUN_0042ef40)
};
export const DATA = {
  RUNNING: 0x004da45c,
  COP_RADIO_OBJ: 0x004a4c18,
  TIMER: 0x004e5de0,          // game timer object, ring of 4 frame times
  PAUSE_KIND: 0x004da498,     // 1 = pause (P), 2 = quit question (Esc); set by FUN_00432700
  PLAYER: 0x004da8a0,
  IMAGE_DATA: 0x00481000,     // .rdata and .data, up to layout.IMAGE_END
  FINISHED: 0x004da8d4,       // 1 once the player has finished (FUN_004391c0)
  LAPS_DONE: 0x004da4b8,
};
// The three race clocks the pause stops: FUN_00432280.
const PAUSED_CLOCKS = [0, 3, 0xb];
const VK = { CTRL: 0x11, P: 0x50, ESC: 0x1b, J: 0x4a, Y: 0x59, N: 0x4e, Q: 0x51, F10: 0x79 };
const EMERGENCY_EXIT_MSG = 0x00494a14;   // "%s(%d) : (winmain) : Emergency exit"

export class Race {
  /** host: { vfs, render, audio, input, screen, onMessageBox, onStdout } */
  constructor(meta, host) {
    this.meta = meta;
    this.tour = meta.tour;
    this.host = host;
    this.m = new Machine(meta);
    this.clock = new VirtualClock();
    host.clock = this.clock;
    this.ended = false;
    this.exitCode = null;
    this.tickSeconds = host.tickSeconds || 1 / 60;
    // GetTickCount/QPC seed rand: start the clock at a varying offset. Tests pass a fixed one.
    this.clock.seconds = host.clockStart ?? (Date.now() % 100000) / 1000 + 1;
  }

  async instantiate(wasm) {
    const { m, host } = this;
    await m.instantiate(wasm);
    installWin32(m, host);
    installDirectX(m, host);
    installCoreHooks(m, host);
    m.bindRaw('hook!WinMain', 16, (esp) => {
      this.winMain = [m.u32[(esp + 4) >> 2], m.u32[(esp + 16) >> 2]];
      throw new BootDone();
    });
    this.installPause();
    if (host.installHooks) host.installHooks(m, this);
    return this;
  }

  /**
   * The original writes the result only when it exits, so a page closed on the finish screen lost
   * it. Written once more when the player finishes and, for Time Trial, at each lap (P-24); the
   * exit writes the final one over it. FUN_004306f0 estimates the times of racers still under way in
   * their table, so the game's data is put back at the finish and the race goes on unchanged.
   */
  storeResult() {
    const { m } = this;
    if (this.ended || !m.u8) return false;
    const finished = m.i32[DATA.FINISHED >> 2];
    const laps = m.i32[DATA.LAPS_DONE >> 2];
    const now = finished ? -1 : laps;
    if (now === (this.resultStored || 0) || laps < 1) return false;
    this.resultStored = now;
    if (!finished) {
      m.call(FN.WRITE_PLAYER);
      return true;
    }
    const before = m.u8.slice(DATA.IMAGE_DATA, this.meta.layout.IMAGE_END);
    try {
      m.call(FN.WRITE_RESULT);
    } finally {
      m.u8.set(before, DATA.IMAGE_DATA);
    }
    return true;
  }

  /** FUN_00432280 up to the point where the original spins on the keyboard. */
  installPause() {
    const { m } = this;
    m.bindRaw('hook!pauseBegin', 0, () => {
      const kind = m.u32[DATA.PAUSE_KIND >> 2];
      const volume = m.call(0x0046f0d0, [4]);
      m.call(0x0046f030, [4, 0]);
      for (const c of PAUSED_CLOCKS) m.call(0x0042ea70, [c]);
      m.call(0x0041b720);
      this.pause = { kind, volume, stage: 0, key: -1, scan: 0, seen: false };
      if (this.host.onPauseChange) this.host.onPauseChange(kind);
      return 0;
    });
  }

  /** The keyboard waits of FUN_00432190 (pause) and FUN_004321F0 (quit), one step per tick. */
  pollPause() {
    const { pause: p } = this;
    const { vk } = this.host.input;
    // FUN_004656F0: every key reads as up while Shift is down.
    const down = (k) => vk[k] !== 0 && !vk[0x10];
    if (p.kind === 1) {
      if (p.stage === 0) {
        if (!down(VK.P)) p.stage = 1;
        return;
      }
      if (p.stage === 2) {
        if (down(p.key)) return;
        p.stage = 1;
        p.scan = p.key + 1;
      }
      // One sweep over all 256 VKs waits for each key found down; the pause ends after the
      // sweep in which a key was seen.
      for (let k = p.scan; k < 256; k++) {
        if (down(k)) {
          p.key = k;
          p.stage = 2;
          p.seen = true;
          return;
        }
      }
      p.scan = 0;
      if (p.seen) this.endPause();
      return;
    }
    if (p.stage === 0) {
      if (!down(VK.ESC)) p.stage = 1;
    } else if (p.stage === 1) {
      const quit = down(VK.J) || down(VK.Y);
      if (quit) {
        p.quit = true;
        this.m.call(0x00432530, [4]);
      }
      if (down(VK.ESC) || down(VK.N)) p.stage = 2;
      else if (p.quit) this.endPause();
    } else if (!down(VK.ESC)) {
      this.endPause();
    }
  }

  /** The rest of FUN_00432280 after its wait. */
  endPause() {
    const { m, pause } = this;
    for (const c of PAUSED_CLOCKS) m.call(0x0042eae0, [c]);
    m.call(0x0041b780);
    m.call(0x0046f030, [4, pause.volume]);
    m.call(0x00449170, [], DATA.TIMER);
    this.pause = null;
    if (this.host.onPauseChange) this.host.onPauseChange(0);
  }

  /** CRT start-up, then the part of WinMain before its loop. Blocks until the track is loaded. */
  boot() {
    const { m } = this;
    try {
      m.__call(this.meta.entry, m.layout.STACK_TOP - 64, 0, 0, 0);
    } catch (e) {
      if (!(e instanceof BootDone)) throw e;
    }
    m.esp = m.layout.STACK_TOP - 0x100;
    m.call(FN.INIT_MAIN, this.winMain);
    m.call(FN.START_GAME);
    m.esp = m.layout.STACK_TOP - 0x100;
  }

  keyDown(vk) {
    return this.m.call(FN.KEY_DOWN, [vk]) !== 0;
  }

  /** One pass of the WinMain loop at 0x0043A72A. dt is game time in seconds. */
  tick(dt) {
    const { m } = this;
    if (this.ended) return false;
    try {
      this.clock.advance(dt);
      if (this.pause) {
        // Only the race clocks stop; the tick count runs on as during the original's wait.
        this.pollPause();
        return true;
      }
      if (!m.u32[DATA.RUNNING >> 2]) return this.finish();
      m.call(FN.HANDLE_GAME);
      m.call(FN.FRAMECOUNT_TIMING);
      if (m.call(FN.WIN_MSG) !== 0) return this.finish();
      if (this.keyDown(VK.CTRL) && this.keyDown(VK.Q)) m.call(FN.FATAL, [EMERGENCY_EXIT_MSG]);
      if (this.keyDown(VK.CTRL) && this.keyDown(VK.F10)) m.call(FN.SCREENSHOT);
      m.call(FN.COP_RADIO, [], DATA.COP_RADIO_OBJ);
    } catch (e) {
      if (e instanceof GameExit) {
        this.ended = true;
        this.exitCode = e.code;
        return false;
      }
      throw e;
    }
    return true;
  }

  finish() {
    const { m } = this;
    this.ended = true;
    try {
      m.call(FN.EXIT_MAIN);
    } catch (e) {
      if (!(e instanceof GameExit)) throw e;
      this.exitCode = e.code;
    }
    return false;
  }
}
