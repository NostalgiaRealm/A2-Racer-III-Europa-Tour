
/* ==== FUN_00463d80 @ 00463d80 ==== 
 * signature: undefined __stdcall FUN_00463d80(void)
 * body: 00463d80-00463e65
 */

void FUN_00463d80(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_0049baa0;
  local_18 = DAT_0049baa0;
  local_4 = DAT_0049baa4;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_0049baa4;
  if (DAT_0049bab0 == 0) {
    FUN_004645a0(DAT_0050b784);
    FUN_004645a0(DAT_0050b788);
    iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                      (DAT_0050b784,&local_10,DAT_0050b788,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____blitting_error___s___0049bcb0);
    }
  }
  else {
    FUN_004645a0(DAT_0050b784);
    FUN_004645a0(DAT_0050b788);
    iVar1 = (**(code **)(*DAT_0050b784 + 0x2c))(DAT_0050b784,0,1);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____error_flipping_surfaces_0049bcd0);
      return;
    }
  }
  return;
}


