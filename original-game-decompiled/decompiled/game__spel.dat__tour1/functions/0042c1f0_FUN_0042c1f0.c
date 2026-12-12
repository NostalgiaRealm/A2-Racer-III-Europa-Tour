
/* ==== FUN_0042c1f0 @ 0042c1f0 ==== 
 * signature: undefined __cdecl FUN_0042c1f0(undefined4 param_1, undefined4 param_2)
 * body: 0042c1f0-0042c2a0
 */

void __cdecl FUN_0042c1f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042e090();
  if (iVar1 == 1) {
    FUN_004645a0(DAT_0050b788);
    iVar1 = (**(code **)(*DAT_0050b788 + 0x14))
                      (DAT_0050b788,param_1,DAT_004cc2f8,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____blitting_error___s___0048f8c8);
    }
  }
  else if (iVar1 == 2) {
    FUN_004645a0(DAT_0050b768);
    iVar1 = (**(code **)(*DAT_0050b768 + 0x14))
                      (DAT_0050b768,param_1,DAT_004cc2f8,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____blitting_error___s___0048f90c);
      return;
    }
  }
  return;
}


