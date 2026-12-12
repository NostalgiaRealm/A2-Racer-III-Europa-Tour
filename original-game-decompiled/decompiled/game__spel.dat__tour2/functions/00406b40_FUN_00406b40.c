
/* ==== FUN_00406b40 @ 00406b40 ==== 
 * signature: undefined __stdcall FUN_00406b40(void)
 * body: 00406b40-00406e2e
 */

void FUN_00406b40(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_c;
  int local_4;
  
  iVar1 = DAT_004e54d8 + -1;
  if (1 - (&DAT_004d91c4)[DAT_004da458 * 0x24] <= iVar1) {
    local_c = DAT_004e54d8 - 2;
    iVar7 = iVar1 * 0x984;
    iVar6 = iVar1 * 0x261 + 0x55;
    iVar1 = (iVar1 - (1 - (&DAT_004d91c4)[DAT_004da458 * 0x24])) + 1;
    iVar9 = iVar1;
    local_4 = iVar1;
    do {
      uVar2 = FUN_00448d10(local_c);
      if (DAT_004da4a8 == 0) {
        iVar8 = *(int *)(DAT_004e5e40 + 0xe4 + iVar7);
        iVar4 = *(int *)(DAT_004e5e40 + 0xe4 + uVar2 * 0x984);
      }
      else {
        iVar8 = *(int *)(DAT_004e5e40 + 0xe8 + iVar7);
        iVar4 = *(int *)(DAT_004e5e40 + 0xe8 + uVar2 * 0x984);
      }
      if ((iVar4 < iVar8) && (iVar5 = 0, 0 < iVar8)) {
        do {
          if (iVar5 < iVar4) {
            if (DAT_004da4a8 == 0) {
              iVar1 = *(int *)(DAT_004e5e40 + -0x30 + (iVar6 + iVar5) * 4);
              iVar9 = *(int *)(DAT_004e5e40 + 0x124 + (iVar5 + uVar2 * 0x261) * 4);
            }
            else {
              iVar1 = *(int *)(DAT_004e5e40 + (iVar6 + iVar5) * 4);
              iVar9 = *(int *)(DAT_004e5e40 + 0x154 + (iVar5 + uVar2 * 0x261) * 4);
            }
            iVar3 = iVar1 * 0x50;
            *(int *)(iVar3 + 0x14 + DAT_004e5df8) = iVar9;
            *(undefined4 *)(iVar3 + 0x18 + DAT_004e5df8) = 0xffffffff;
            *(undefined4 *)(iVar3 + 0x1c + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x20 + DAT_004e5df8) = iVar1;
          }
          else {
            if (DAT_004da4a8 == 0) {
              iVar1 = *(int *)(DAT_004e5e40 + -0x30 + (iVar6 + iVar5) * 4);
            }
            else {
              iVar1 = *(int *)(DAT_004e5e40 + (iVar6 + iVar5) * 4);
            }
            *(undefined4 *)(iVar1 * 0x50 + 0x14 + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar1 * 0x50 + 0x18 + DAT_004e5df8) = iVar9;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
      }
      if ((iVar8 < iVar4) && (iVar5 = 0, 0 < iVar4)) {
        do {
          if (iVar5 < iVar8) {
            if (DAT_004da4a8 == 0) {
              iVar9 = *(int *)(DAT_004e5e40 + 0x124 + (iVar5 + uVar2 * 0x261) * 4);
              iVar1 = *(int *)(DAT_004e5e40 + -0x30 + (iVar6 + iVar5) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e5e40 + 0x154 + (iVar5 + uVar2 * 0x261) * 4);
              iVar1 = *(int *)(DAT_004e5e40 + (iVar6 + iVar5) * 4);
            }
            iVar3 = iVar1 * 0x50;
            *(int *)(iVar3 + 0x14 + DAT_004e5df8) = iVar9;
            *(undefined4 *)(iVar3 + 0x18 + DAT_004e5df8) = 0xffffffff;
            *(undefined4 *)(iVar3 + 0x1c + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x20 + DAT_004e5df8) = iVar1;
          }
          else {
            if (DAT_004da4a8 == 0) {
              iVar9 = *(int *)(DAT_004e5e40 + 0x124 + (iVar5 + uVar2 * 0x261) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e5e40 + 0x154 + (iVar5 + uVar2 * 0x261) * 4);
            }
            *(undefined4 *)(iVar9 * 0x50 + 0x20 + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar1 * 0x50 + 0x1c + DAT_004e5df8) = iVar9;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      local_c = local_c - 1;
      iVar6 = iVar6 + -0x261;
      iVar7 = iVar7 + -0x984;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


