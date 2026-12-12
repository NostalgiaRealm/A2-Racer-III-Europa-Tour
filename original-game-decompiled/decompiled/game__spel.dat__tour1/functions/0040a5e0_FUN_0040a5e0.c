
/* ==== FUN_0040a5e0 @ 0040a5e0 ==== 
 * signature: undefined __stdcall FUN_0040a5e0(void)
 * body: 0040a5e0-0040a7d1
 */

void FUN_0040a5e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = &DAT_004a2760;
  piVar4 = &DAT_00489a5c;
  iVar3 = DAT_004e40e0;
  do {
    if (piVar4[1] == 0) {
      local_1c = 0;
      iVar1 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar3 + 0x10 + *piVar4 * 0xc4) * 0x6c);
      if (iVar1 < DAT_004da8f0) {
        local_1c = 1;
      }
      else if (DAT_004da8f0 == iVar1) {
        iVar3 = *(int *)(iVar3 + 0xc + DAT_004da8a0 * 0xc4);
        uVar7 = FUN_00409cc0(*local_10,*(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8),
                             local_8,*(float *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x58));
        local_1c = (uint)((int)uVar7 == 0);
        iVar3 = DAT_004e40e0;
      }
      local_18 = 0;
      piVar6 = &DAT_004a2760;
      piVar5 = &DAT_00489a5c;
      do {
        if (local_18 != local_14) {
          iVar1 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar3 + 0x10 + *piVar5 * 0xc4) * 0x6c);
          iVar2 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar3 + 0x10 + *piVar4 * 0xc4) * 0x6c);
          if (iVar2 < iVar1) {
            local_1c = local_1c + 1;
          }
          else if (iVar1 == iVar2) {
            iVar3 = *(int *)(iVar3 + 0xc + *piVar6 * 0xc4);
            uVar7 = FUN_00409cc0(*local_10,*(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8),
                                 local_8,*(float *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x58));
            iVar3 = DAT_004e40e0;
            if ((int)uVar7 == 0) {
              local_1c = local_1c + 1;
            }
          }
        }
        piVar5 = piVar5 + 0x16;
        local_18 = local_18 + 1;
        piVar6 = piVar6 + 0x2a;
      } while ((int)piVar5 < 0x489c6c);
      piVar4[-1] = local_1c;
    }
    local_10 = local_10 + 0x2a;
    local_14 = local_14 + 1;
    piVar4 = piVar4 + 0x16;
  } while ((int)local_10 < 0x4a2b50);
  return;
}


