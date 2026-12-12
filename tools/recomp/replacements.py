"""Functions the recompiler does not lift from x86.

Each entry maps an original address to one of:
- 'inline': emits wasm at each call site (compiler helpers with odd conventions)
- 'hook':   calls a JavaScript implementation through a host thunk; 'pop' is the
            number of argument bytes the callee removes (stdcall/thiscall)
- 'body':   a hand-written wasm function with the standard signature

Every entry needs a reason. Addresses come from config/tour<N>.json (the tour is chosen by the
A2R3_TOUR environment variable, which build.py sets from --tour). The two retail race executables
share one address map: they differ in two functions only (0x0040E400, 0x004159A0), see
docs/recompiler.md. build.py checks that spel.dat and functions.csv still have the recorded hashes.
"""
import json
import os

TOUR = int(os.environ.get('A2R3_TOUR', '1'))
CONFIG_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'config', 'tour%d.json' % TOUR)
with open(CONFIG_PATH) as _f:
    CONFIG = json.load(_f)


def F(name):
    """This tour's address of a named function of the config (config/tourN.json)."""
    return int(CONFIG['functions'][name]['addr'], 16)


EH_PROLOG = None  # set below

from recompile import L_ESP, L_EAX, L_ECX, L_EDX, L_EBP, L_T2, G_EDX, G_ST0, G_ST1, TIB_BASE
from wasmgen import *  # noqa: F403


def _chkstk_inline(lift, i, block, index):
    # _chkstk (0x00559400) only probes stack pages and moves esp down by eax.
    # The call's return-address push and pop cancel out.
    c = lift.c
    c.get(L_ESP)
    c.get(L_EAX)
    c.op(I32_SUB)
    c.set(L_ESP)


def _eh_prolog_inline(lift, i, block, index):
    # __EH_prolog (0x0055B39C): builds the caller's frame and C++ exception record.
    # It moves ebp for its caller, which the callee-saved model cannot express:
    #   [esp-4] = ebp, [esp-8] = -1, [esp-12] = eax (handler), [esp-16] = fs:[0]
    #   fs:[0] = esp-16, ebp = esp-4, esp = esp-16
    c = lift.c
    c.get(L_ESP)
    c.i32(4)
    c.op(I32_SUB)
    c.set(L_T2)
    c.get(L_T2)
    c.get(L_EBP)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.set(L_EBP)
    c.get(L_T2)
    c.i32(4)
    c.op(I32_SUB)
    c.i32(-1)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.i32(8)
    c.op(I32_SUB)
    c.get(L_EAX)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.i32(12)
    c.op(I32_SUB)
    c.set(L_ESP)
    c.get(L_ESP)
    c.i32(TIB_BASE)
    c.mem(I32_LOAD)
    c.mem(I32_STORE)
    c.i32(TIB_BASE)
    c.get(L_ESP)
    c.mem(I32_STORE)


def _ftol_inline(lift, i, block, index):
    # __ftol (0x00558524): truncates ST(0) to edx:eax, pops it, restores the control word.
    # The argument was moved to G_ST0 by the x87 call convention.
    c = lift.c
    rt = lift.ctx.rt
    c.gget(G_ST0)
    c.call(rt['ftol'])
    c.set(lift_il(lift))
    c.get(lift_il(lift))
    c.op(I32_WRAP_I64)
    c.set(L_EAX)
    if lift.edx_live(block, index + 1):
        c.get(lift_il(lift))
        c.i64(32)
        c.op(I64_SHR_U, I32_WRAP_I64)
        c.set(L_EDX)


def _unary_math(name):
    """_CI* helpers: argument and result in ST(0), which the call convention passes in G_ST0."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def _binary_math(name):
    """_CIpow style: x in ST(1), y in ST(0). G_ST0 holds ST(0), G_ST1 holds ST(1)."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST1)
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def lift_il(lift):
    from recompile import L_IA
    return L_IA


def memcpy_body(ctx, c):
    """memmove semantics for memcpy(dst, src, n) and memmove: cdecl, returns dst."""
    # Stack on entry: [esp] return, [esp+4] dst, [esp+8] src, [esp+12] n
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.get(0)
    c.mem(I32_LOAD, 8)
    c.get(0)
    c.mem(I32_LOAD, 12)
    c.memory_copy()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(0)
    c.mem(I32_LOAD, 4)


def memset_body(ctx, c):
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.get(0)
    c.mem(I32_LOAD8_U, 8)
    c.get(0)
    c.mem(I32_LOAD, 12)
    c.memory_fill()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(0)
    c.mem(I32_LOAD, 4)


def strrchr_body(ctx, c):
    """strrchr(s, ch): the original scans backwards with the direction flag set."""
    # locals: 4 = cursor, 5 = result, 6 = current byte
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.set(4)
    c.i32(0)
    c.set(5)
    c.loop()
    c.get(4)
    c.mem(I32_LOAD8_U)
    c.set(6)
    c.get(6)
    c.get(0)
    c.mem(I32_LOAD8_U, 8)
    c.op(I32_EQ)
    c.if_()
    c.get(4)
    c.set(5)
    c.end()
    c.get(4)
    c.i32(1)
    c.op(I32_ADD)
    c.set(4)
    c.get(6)
    c.br_if(0)
    c.end()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(5)


REPLACEMENTS = {
    F('_chkstk'): {'inline': _chkstk_inline, 'name': '_chkstk'},
    F('__EH_prolog'): {'inline': _eh_prolog_inline, 'name': '__EH_prolog'},
    F('__ftol'): {'inline': _ftol_inline, 'name': '__ftol', 'fpu': (1, 0)},
    # A throw ends the race with a message: the host reports it (source/host/hooks.js).
    F('CxxThrowException'): {'hook': 'CxxThrowException', 'pop': 0},
    # WinMain: its loop must not block the browser. race.js runs the same steps per tick.
    F('WinMain'): {'hook': 'WinMain', 'pop': 16},
    # Blocking key wait of the pause and quit dialogs: polled per tick by race.js instead.
    F('pauseBegin'): {'hook': 'pauseBegin', 'pop': 0},
    # x87 calling convention helpers from the C runtime. Their bodies jump between
    # labels with flags and x87 values live across calls, so they map to Math instead.
    F('_CIacos'): {'inline': _unary_math('acos'), 'name': '_CIacos', 'fpu': (1, 1)},
    F('_CIasin'): {'inline': _unary_math('asin'), 'name': '_CIasin', 'fpu': (1, 1)},
    F('_CIpow'): {'inline': _binary_math('pow'), 'name': '_CIpow', 'fpu': (2, 1)},
    F('_memset'): {'body': memset_body, 'name': '_memset'},
    # memcpy and memmove: optimised asm with computed jumps and the direction flag.
    F('_memcpy'): {'body': memcpy_body, 'name': '_memcpy'},
    F('_memmove'): {'body': memcpy_body, 'name': '_memmove'},
    F('_strrchr'): {'body': strrchr_body, 'name': '_strrchr', 'locals': [(3, I32)]},
}

EXTRA_NORETURN = {F('CxxThrowException')}
EH_PROLOG = F('__EH_prolog')
RESUME_ENTRIES = set()

# Called from the host in place of WinMain, see source/host/race.js.
EXTRA_ROOTS = [int(r['addr'], 16) for r in CONFIG['extra_roots']]

PATCHES = [(int(p['addr'], 16), bytes.fromhex(p['original']), bytes.fromhex(p['replacement'])) for p in CONFIG['patches']]


def apply_patches(img):
    """Byte patches applied to the image before lifting (config 'patches', each with its reason)."""
    for va, old, new in PATCHES:
        off = va - img.base
        if bytes(img.mem[off:off + len(old)]) != old:
            raise SystemExit('patch mismatch at %08x' % va)
        img.mem[off:off + len(new)] = new
    return []
