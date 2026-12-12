
/* ==== FUN_00406870 @ 00406870 ==== 
 * signature: undefined __stdcall FUN_00406870(void)
 * body: 00406870-00406b3f
 */

void FUN_00406870(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_c;
  
  iVar1 = (&DAT_004d91c4)[DAT_004da458 * 0x24];
  uVar2 = 0;
  if (0 < DAT_004e54d8 + -1 + iVar1) {
    local_c = 0;
    iVar7 = 0x49;
    iVar9 = iVar1;
    iVar10 = iVar1;
    do {
      uVar2 = uVar2 + 1;
      uVar3 = FUN_00448d10(uVar2);
      if (DAT_004da4a8 == 0) {
        iVar8 = *(int *)(DAT_004e5e40 + 0xe8 + local_c);
        iVar5 = *(int *)(DAT_004e5e40 + 0xe8 + uVar3 * 0x984);
      }
      else {
        iVar8 = *(int *)(DAT_004e5e40 + 0xe4 + local_c);
        iVar5 = *(int *)(DAT_004e5e40 + 0xe4 + uVar3 * 0x984);
      }
      if ((iVar5 < iVar8) && (iVar6 = 0, 0 < iVar8)) {
        do {
          if (iVar6 < iVar5) {
            if (DAT_004da4a8 == 0) {
              iVar9 = *(int *)(DAT_004e5e40 + 0x30 + (iVar7 + iVar6) * 4);
              iVar10 = *(int *)(DAT_004e5e40 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e5e40 + (iVar7 + iVar6) * 4);
              iVar10 = *(int *)(DAT_004e5e40 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_004e5df8) = iVar10;
            *(undefined4 *)(iVar4 + 0x18 + DAT_004e5df8) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_004e5df8) = iVar9;
          }
          else {
            if (DAT_004da4a8 == 0) {
              iVar9 = *(int *)(DAT_004e5e40 + 0x30 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar9 = *(int *)(DAT_004e5e40 + (iVar7 + iVar6) * 4);
            }
            *(undefined4 *)(iVar9 * 0x50 + 0x14 + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x18 + DAT_004e5df8) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      if ((iVar8 < iVar5) && (iVar6 = 0, 0 < iVar5)) {
        do {
          if (iVar6 < iVar8) {
            if (DAT_004da4a8 == 0) {
              iVar10 = *(int *)(DAT_004e5e40 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
              iVar9 = *(int *)(DAT_004e5e40 + (iVar7 + iVar6) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e5e40 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
              iVar9 = *(int *)(DAT_004e5e40 + 0x30 + (iVar7 + iVar6) * 4);
            }
            iVar4 = iVar9 * 0x50;
            *(int *)(iVar4 + 0x14 + DAT_004e5df8) = iVar10;
            *(undefined4 *)(iVar4 + 0x18 + DAT_004e5df8) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x1c + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar10 * 0x50 + 0x20 + DAT_004e5df8) = iVar9;
          }
          else {
            if (DAT_004da4a8 == 0) {
              iVar10 = *(int *)(DAT_004e5e40 + 0x124 + (iVar6 + uVar3 * 0x261) * 4);
            }
            else {
              iVar10 = *(int *)(DAT_004e5e40 + 0x154 + (iVar6 + uVar3 * 0x261) * 4);
            }
            *(undefined4 *)(iVar10 * 0x50 + 0x20 + DAT_004e5df8) = 0xffffffff;
            *(int *)(iVar9 * 0x50 + 0x1c + DAT_004e5df8) = iVar10;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_c = local_c + 0x984;
      iVar7 = iVar7 + 0x261;
    } while ((int)uVar2 < DAT_004e54d8 + -1 + iVar1);
  }
  return;
}


