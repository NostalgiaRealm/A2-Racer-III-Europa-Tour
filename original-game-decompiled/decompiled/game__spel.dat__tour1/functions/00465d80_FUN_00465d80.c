
/* ==== FUN_00465d80 @ 00465d80 ==== 
 * signature: undefined __cdecl FUN_00465d80(int param_1)
 * body: 00465d80-00465e95
 */

void __cdecl FUN_00465d80(int param_1)

{
  int iVar1;
  
  if (DAT_00510734 == 0) {
    if (DAT_00510730 == 0) {
      FUN_00463cf0((byte *)s__s__d____palette_was_not_initial_0049ce64);
    }
    if (param_1 == 0) {
      FUN_004645a0(DAT_0050b784);
      iVar1 = (**(code **)(*DAT_0050b784 + 0x7c))(DAT_0050b784,DAT_00510728);
      if (iVar1 != 0) {
        FUN_00463f40(iVar1);
        FUN_00463cf0((byte *)s__s__d____could_not_set_the_palet_0049ce14);
      }
    }
    else if (param_1 == 1) {
      FUN_004645a0(DAT_0050b788);
      iVar1 = (**(code **)(*DAT_0050b788 + 0x7c))(DAT_0050b788,DAT_00510728);
      if (iVar1 != 0) {
        FUN_00463f40(iVar1);
        FUN_00463cf0((byte *)s__s__d____could_not_set_the_palet_0049ce14);
        return;
      }
    }
    else {
      if (param_1 != 2) {
        FUN_00463cf0((byte *)s__s__d____unknown_focus_defined_0049ce40);
        return;
      }
      FUN_004645a0(DAT_0050b768);
      iVar1 = (**(code **)(*DAT_0050b768 + 0x7c))(DAT_0050b768,DAT_00510728);
      if (iVar1 != 0) {
        FUN_00463f40(iVar1);
        FUN_00463cf0((byte *)s__s__d____could_not_set_the_palet_0049ce14);
        return;
      }
    }
  }
  return;
}


