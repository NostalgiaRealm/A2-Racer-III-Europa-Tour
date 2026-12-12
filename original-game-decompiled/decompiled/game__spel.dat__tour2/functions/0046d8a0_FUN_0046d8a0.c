
/* ==== FUN_0046d8a0 @ 0046d8a0 ==== 
 * signature: undefined __cdecl FUN_0046d8a0(int param_1)
 * body: 0046d8a0-0046dae9
 */

void __cdecl FUN_0046d8a0(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_00510b50 +
          *(int *)(*(int *)(DAT_00510b34 + 8 + DAT_0049ec40 * 0xc) + 4 + DAT_0049ec44 * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_0049ec24;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_0049ec28;
  if ((((-1 < local_18) && (DAT_0049ec24 <= DAT_0049baa0)) && (-1 < local_14)) &&
     (DAT_0049ec28 <= DAT_0049baa4)) {
    local_20 = DAT_0049ec24;
    if (DAT_0049ec24 < 0) {
      local_20 = 0;
    }
    local_1c = DAT_0049ec28;
    if (DAT_0049ec28 < 0) {
      local_1c = 0;
    }
    if (DAT_0049baa4 < local_14) {
      local_14 = DAT_0049baa4;
    }
    if (DAT_0049baa0 < local_18) {
      local_18 = DAT_0049baa0;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_004645a0(DAT_0050b784);
        iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                          (DAT_0050b784,&local_20,DAT_00510c48,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00463f40(iVar1);
      }
      else if (param_1 == 1) {
        FUN_004645a0(DAT_0050b788);
        iVar1 = (**(code **)(*DAT_0050b788 + 0x14))
                          (DAT_0050b788,&local_20,DAT_00510c48,&local_10,0x1000000,0);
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
        iVar1 = (**(code **)(*DAT_0050b768 + 0x14))
                          (DAT_0050b768,&local_20,DAT_00510c48,&local_10,0x1000000,0);
        if (iVar1 == 0) {
          return;
        }
        FUN_00463f40(iVar1);
      }
      FUN_00463cf0((byte *)s__s__d_____restore_mouse_button__b_0049ee80);
    }
  }
  return;
}


