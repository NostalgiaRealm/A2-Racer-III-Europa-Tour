// JavaScript implementations of the hooks listed in tools/recomp/replacements.py.
export class CxxThrow extends Error {}

export function installCoreHooks(m) {
  const { u32 } = m;
  // __CxxThrowException@8 0x0047342E. spel.dat has no try/catch that the race relies on:
  // a throw ends the run with the exception's type in the message.
  m.bindRaw('hook!CxxThrowException', 8, (esp) => {
    const type = u32[(esp + 8) >> 2];
    const obj = u32[(esp + 4) >> 2];
    throw new CxxThrow(`C++ exception thrown: throwinfo ${type.toString(16)} object ${obj.toString(16)}`);
  });
}
