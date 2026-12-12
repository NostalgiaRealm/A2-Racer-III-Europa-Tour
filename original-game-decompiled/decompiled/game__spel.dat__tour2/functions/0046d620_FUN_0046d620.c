
/* ==== FUN_0046d620 @ 0046d620 ==== 
 * signature: undefined __cdecl FUN_0046d620(int param_1)
 * body: 0046d620-0046d891
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046d620(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = DAT_0049ec28;
  uVar1 = DAT_0049ec24;
  iVar3 = DAT_00510b50 +
          *(int *)(*(int *)(DAT_00510b34 + 8 + DAT_0049ec40 * 0xc) + 4 + DAT_0049ec44 * 8) * 0x20;
  local_8 = *(int *)(iVar3 + 8) + DAT_00510c1c;
  local_4 = *(int *)(iVar3 + 0xc) + DAT_00510c20;
  if (local_8 < 0) {
    return;
  }
  if (DAT_0049baa0 < DAT_00510c1c) {
    return;
  }
  if (local_4 < 0) {
    return;
  }
  if (DAT_00510c20 <= DAT_0049baa4) {
    local_10 = DAT_00510c1c;
    if (DAT_00510c1c < 0) {
      local_10 = 0;
    }
    local_c = DAT_00510c20;
    if (DAT_00510c20 < 0) {
      local_c = 0;
    }
    if (DAT_0049baa4 < local_4) {
      local_4 = DAT_0049baa4;
    }
    if (DAT_0049baa0 < local_8) {
      local_8 = DAT_0049baa0;
    }
    if (local_8 <= local_10) {
      return;
    }
    if (local_4 <= local_c) {
      return;
    }
    local_18 = local_8 - local_10;
    local_14 = local_4 - local_c;
    local_20 = 0;
    local_1c = 0;
    if (param_1 == 0) {
      FUN_004645a0(DAT_0050b784);
      iVar3 = (**(code **)(*DAT_00510c48 + 0x14))
                        (DAT_00510c48,&local_20,DAT_0050b784,&local_10,0x1000000,0);
      uVar2 = DAT_0049ec28;
      uVar1 = DAT_0049ec24;
      if (iVar3 == 0) {
        DAT_0049ec24 = DAT_00510c1c;
        DAT_0049ec28 = DAT_00510c20;
        _DAT_0049ec2c = uVar1;
        _DAT_0049ec30 = uVar2;
        return;
      }
      FUN_00463f40(iVar3);
    }
    else if (param_1 == 1) {
      FUN_004645a0(DAT_0050b788);
      iVar3 = (**(code **)(*DAT_00510c48 + 0x14))
                        (DAT_00510c48,&local_20,DAT_0050b788,&local_10,0x1000000,0);
      uVar2 = DAT_0049ec28;
      uVar1 = DAT_0049ec24;
      if (iVar3 == 0) {
        DAT_0049ec24 = DAT_00510c1c;
        DAT_0049ec28 = DAT_00510c20;
        _DAT_0049ec2c = uVar1;
        _DAT_0049ec30 = uVar2;
        return;
      }
      FUN_00463f40(iVar3);
    }
    else {
      if (param_1 != 2) {
        DAT_0049ec24 = DAT_00510c1c;
        DAT_0049ec28 = DAT_00510c20;
        _DAT_0049ec2c = uVar1;
        _DAT_0049ec30 = uVar2;
        return;
      }
      FUN_004645a0(DAT_0050b768);
      iVar3 = (**(code **)(*DAT_00510c48 + 0x14))
                        (DAT_00510c48,&local_20,DAT_0050b768,&local_10,0x1000000,0);
      uVar2 = DAT_0049ec28;
      uVar1 = DAT_0049ec24;
      if (iVar3 == 0) {
        DAT_0049ec24 = DAT_00510c1c;
        DAT_0049ec28 = DAT_00510c20;
        _DAT_0049ec2c = uVar1;
        _DAT_0049ec30 = uVar2;
        return;
      }
      FUN_00463f40(iVar3);
    }
    FUN_00463cf0((byte *)s__s__d_____store_mouse_button__bl_0049edfc);
    _DAT_0049ec30 = DAT_0049ec28;
    _DAT_0049ec2c = DAT_0049ec24;
    DAT_0049ec28 = DAT_00510c20;
    DAT_0049ec24 = DAT_00510c1c;
    return;
  }
  return;
}


