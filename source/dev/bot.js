// A repeatable driver for benchmarks, flow checks and heap checks: drives the player's car with the
// player's own keys (game.ini [INPUT], read by the input module FUN_00431e40) along the road
// chunks, at the lateral offset the car starts on. Not part of the game; ?bot=1 turns it on.
// Addresses (original-game-decompiled/decompiled/game__spel.dat__tourN/functions, both tours):
//   car record   *0x4E40E0 + car*0xC4 (FUN_00418660): +0x0C object, +0x1C chunk, +0x98 forward velocity
//   player car   0x4DA8A0 (FUN_00433b80 passes it to FUN_0041e240)
//   objects      *0x50AF00 + obj*0xA9: +0x10 right, +0x30 forward, +0x50 position
//   road chunks  *0x4E5E40 + chunk*0x984, count *0x4E5E44 (ring, FUN_00448d30): +0x24 origin,
//                +0x30 right, +0x48 direction (FUN_0044a260). Racing goes up the chunk index
//                (FUN_00408b70 / FUN_00433b80 progress counter 0x4DA8F0).
//                Waypoints of the chunk: count +0xE4 and list +0x124, or +0xE8 and +0x154 when
//                0x4DA4A8 is set (FUN_00406870).
//   waypoints    *0x4E5DF8 + w*0x50: +0x08 position, +0x14 next (+0x18, +0x1C other links) (FUN_00406870)
const LOOKAHEAD = 3;

export class Bot {
  constructor(race, input) {
    this.m = race.m;
    this.input = input;
    this.lateral = null;
    this.moved = false;
    this.stuck = 0;
    this.reversing = 0;
    this.finished = 0;
    this.state = null;
    this.bestChunk = -1;
    this.sinceProgress = 0;
  }

  vec(a) {
    const v = this.m.view;
    return [v.getFloat32(a, true), v.getFloat32(a + 4, true), v.getFloat32(a + 8, true)];
  }

  carState() {
    const { m } = this;
    const index = m.i32[0x4da8a0 >> 2];
    const car = m.u32[0x4e40e0 >> 2] + index * 0xc4;
    const obj = m.u32[0x50af00 >> 2] + m.i32[(car + 0xc) >> 2] * 0xa9;
    return {
      index,
      chunk: m.i32[(car + 0x1c) >> 2],
      pos: this.vec(obj + 0x50),
      right: this.vec(obj + 0x10),
      forward: this.vec(obj + 0x30),
      speed: m.view.getFloat32(car + 0x98, true),
    };
  }

  chunk(k) {
    const { m } = this;
    const n = m.i32[0x4e5e44 >> 2];
    const c = m.u32[0x4e5e40 >> 2] + (((k % n) + n) % n) * 0x984;
    return { origin: this.vec(c + 0x24), right: this.vec(c + 0x30) };
  }

  waypointPos(w) {
    return this.vec(this.m.u32[0x4e5df8 >> 2] + w * 0x50 + 8);
  }

  nextWaypoint(w) {
    const { m } = this;
    const p = m.u32[0x4e5df8 >> 2] + w * 0x50;
    for (const link of [0x14, 0x18, 0x1c]) {
      const n = m.i32[(p + link) >> 2];
      if (n >= 0) return n;
    }
    return -1;
  }

  /** The waypoint of the current chunk nearest the car, on the lanes the race uses. */
  nearestWaypoint(s) {
    const { m } = this;
    const n = m.i32[0x4e5e44 >> 2];
    const c = m.u32[0x4e5e40 >> 2] + (((s.chunk % n) + n) % n) * 0x984;
    const other = m.i32[0x4da4a8 >> 2] !== 0;
    const count = m.i32[(c + (other ? 0xe8 : 0xe4)) >> 2];
    let best = -1;
    let bestD = Infinity;
    for (let k = 0; k < Math.min(count, 12); k++) {
      const w = m.i32[(c + (other ? 0x154 : 0x124) + k * 4) >> 2];
      if (w < 0) continue;
      const p = this.waypointPos(w);
      const d = (p[0] - s.pos[0]) ** 2 + (p[2] - s.pos[2]) ** 2;
      if (d < bestD) { bestD = d; best = w; }
    }
    return best;
  }

  /** Degrees to a point: positive is to the right. */
  angleTo(s, t) {
    const dx = t[0] - s.pos[0];
    const dz = t[2] - s.pos[2];
    return (Math.atan2(dx * s.right[0] + dz * s.right[2], dx * s.forward[0] + dz * s.forward[2]) * 180) / Math.PI;
  }

  tick() {
    const s = this.carState();
    this.state = s;
    const here = this.chunk(s.chunk);
    if (this.lateral === null) {
      this.lateral = (s.pos[0] - here.origin[0]) * here.right[0] + (s.pos[2] - here.origin[2]) * here.right[2];
    }
    let target;
    let w = this.nearestWaypoint(s);
    if (w >= 0) {
      for (let k = 0; k < LOOKAHEAD && this.nextWaypoint(w) >= 0; k++) w = this.nextWaypoint(w);
      target = this.waypointPos(w);
    } else {
      const ahead = this.chunk(s.chunk + LOOKAHEAD);
      target = [ahead.origin[0] + ahead.right[0] * this.lateral, 0, ahead.origin[2] + ahead.right[2] * this.lateral];
    }
    const angle = this.angleTo(s, target);
    s.angle = angle;
    const { vk, keys } = this.input;
    // Race state 3, the player has finished (FUN_004391c0): the finish screen FUN_00423c10 takes
    // Esc, Enter or Space after 1.5 s and waits for the key to go up again, so press Enter once.
    if (this.m.i32[0x4da460 >> 2] === 3) {
      vk[keys.up] = 0; vk[keys.down] = 0; vk[keys.left] = 0; vk[keys.right] = 0;
      if (++this.finished % 120 === 0) {
        if (this.input.pulseVk) this.input.pulseVk(0x0d);
        else this.input.oneShot.add(0x0d);
      }
      return;
    }
    vk[keys.up] = 0; vk[keys.down] = 0; vk[keys.left] = 0; vk[keys.right] = 0;
    // No new chunk of road for 8 s (wedged against a slope with the wheels turning, say): Enter,
    // the game's own "back on the road" key, as a player would press it.
    // A new lap starts again at a low chunk.
    if (s.chunk > this.bestChunk || s.chunk < this.bestChunk - 20) {
      this.bestChunk = s.chunk;
      this.sinceProgress = 0;
    } else if (++this.sinceProgress > 480) {
      this.sinceProgress = 0;
      this.reversing = 0;
      if (this.input.pulseVk) this.input.pulseVk(0x0d);
      else this.input.oneShot.add(0x0d);
      return;
    }
    // Stuck against something: back off with the wheel the other way, then try again.
    if (Math.abs(s.speed) > 3) this.moved = true;
    if (this.reversing > 0) {
      this.reversing--;
      vk[keys.down] = 1;
      vk[angle > 0 ? keys.left : keys.right] = 1;
      return;
    }
    if (this.moved && s.speed < 1) {
      if (++this.stuck > 90) {
        this.stuck = 0;
        this.reversing = 90;
      }
    } else this.stuck = 0;
    if (angle > 2) vk[keys.right] = 1;
    else if (angle < -2) vk[keys.left] = 1;
    if (Math.abs(angle) > 20 && s.speed > 12) vk[keys.down] = 1;
    else vk[keys.up] = 1;
  }
}
