
/* ==== FUN_00464940 @ 00464940 ==== 
 * signature: undefined __cdecl FUN_00464940(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00464940-00464aa2
 */

void __cdecl
FUN_00464940(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  uint local_14;
  
  local_74 = param_2;
  local_6c = param_4;
  local_68 = param_5;
  local_70 = param_3;
  local_64[0] = 100;
  if ((DAT_0049baa8 == 0x10) || (DAT_0049baa8 == 0x18)) {
    local_14 = param_6;
    if (DAT_0050b7c8 != 0) {
      local_14 = FUN_00468e20(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004645a0(DAT_0050b784);
    iVar1 = (**(code **)(*DAT_0050b784 + 0x14))(DAT_0050b784,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00463f40(iVar1);
  }
  else if (param_1 == 1) {
    FUN_004645a0(DAT_0050b788);
    iVar1 = (**(code **)(*DAT_0050b788 + 0x14))(DAT_0050b788,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00463f40(iVar1);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    FUN_004645a0(DAT_0050b768);
    iVar1 = (**(code **)(*DAT_0050b768 + 0x14))(DAT_0050b768,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00463f40(iVar1);
  }
  FUN_00463cf0((byte *)s__s__d____blitting_error___s___0049bcb0);
  return;
}


