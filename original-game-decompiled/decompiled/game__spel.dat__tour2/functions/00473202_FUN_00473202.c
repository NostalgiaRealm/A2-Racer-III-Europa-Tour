
/* ==== FUN_00473202 @ 00473202 ==== 
 * signature: undefined1[10] * __cdecl FUN_00473202(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00473202-00473230;00473299-004732a1;004732c9-004732de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00473231-00473298 004732ac-004732c8 004732df-004733fc 00476680-00476694 00476769-0047677c 004767ba-004767e2 00478117-004782ab 0047d3db-0047d46c 004732a2-004732ab
 */

undefined1 (*) [10] __cdecl FUN_00473202(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  uint extraout_ECX;
  uint uVar1;
  short in_FPUControlWord;
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_00476695();
    uVar1 = extraout_ECX;
  }
  if ((uVar1 & 0x7ff00000) != 0x7ff00000) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB(uVar1 & 0x7ff00000,(int)&param_1);
  }
  if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __fload_withFB(0,(int)&param_1);
  }
                    /* WARNING: Subroutine does not return */
  __fload_withFB(0,(int)&param_1);
}


