
/* ==== FUN_004047d0 @ 004047d0 ==== 
 * signature: undefined __cdecl FUN_004047d0(int param_1)
 * body: 004047d0-00404c42
 */

void __cdecl FUN_004047d0(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int unaff_EDI;
  uint uVar11;
  longlong lVar12;
  
  iVar4 = FUN_004064c0(DAT_004a1de8);
  if (iVar4 == -1) {
    iVar4 = FUN_004064c0(DAT_004a1dec);
    if (iVar4 == -1) {
      if (DAT_004da510 != 1) {
        iVar4 = *(int *)(DAT_004e5e40 + 0xe8 + param_1 * 0x984);
      }
      else {
        iVar4 = *(int *)(DAT_004e5e40 + 0xe4 + param_1 * 0x984);
      }
      uVar11 = (uint)(DAT_004da510 != 1);
      if (iVar4 < 3) {
        if (iVar4 == 2) {
          uVar5 = FUN_00471ea1();
          uVar5 = uVar5 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
        }
        else {
          uVar5 = 0;
        }
        iVar4 = FUN_00448760(param_1,uVar5,uVar11,unaff_EDI);
        puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_004e5df8);
        iVar8 = DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_004a1de8 * 0xc4) * 0xa9;
        *(undefined4 *)(iVar8 + 0x50) = *puVar1;
        *(undefined4 *)(iVar8 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar8 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_004e40e0 + 0x3c + DAT_004a1de8 * 0xc4) = 1;
        *(int *)(DAT_004e40e0 + 0x1c + DAT_004a1de8 * 0xc4) = param_1;
        *(uint *)(DAT_004e40e0 + 4 + DAT_004a1de8 * 0xc4) =
             *(uint *)(DAT_004e40e0 + 4 + DAT_004a1de8 * 0xc4) | 1;
        *(int *)(DAT_004e40e0 + 0x24 + DAT_004a1de8 * 0xc4) = iVar4;
        FUN_00405fa0(DAT_004a1de8,DAT_004da8a0);
      }
      else {
        iVar4 = param_1;
        iVar8 = FUN_00448760(param_1,0,uVar11,unaff_EDI);
        puVar1 = (undefined4 *)(iVar8 * 0x50 + 8 + DAT_004e5df8);
        iVar9 = DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_004a1de8 * 0xc4) * 0xa9;
        *(undefined4 *)(iVar9 + 0x50) = *puVar1;
        *(undefined4 *)(iVar9 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar9 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_004e40e0 + 0x3c + DAT_004a1de8 * 0xc4) = 1;
        *(code **)(DAT_004e40e0 + 0x50 + DAT_004a1de8 * 0xc4) = FUN_0041a870;
        *(int *)(DAT_004e40e0 + 0x1c + DAT_004a1de8 * 0xc4) = param_1;
        *(int *)(DAT_004e40e0 + 0x24 + DAT_004a1de8 * 0xc4) = iVar8;
        puVar2 = (uint *)(DAT_004e40e0 + 4 + DAT_004a1de8 * 0xc4);
        *puVar2 = *puVar2 | 1;
        iVar4 = FUN_00448760(param_1,2,uVar11,iVar4);
        puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_004e5df8);
        iVar8 = DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + DAT_004a1dec * 0xc4) * 0xa9;
        *(undefined4 *)(iVar8 + 0x50) = *puVar1;
        *(undefined4 *)(iVar8 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar8 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_004e40e0 + 0x3c + DAT_004a1dec * 0xc4) = 1;
        *(int *)(DAT_004e40e0 + 0x1c + DAT_004a1dec * 0xc4) = param_1;
        *(code **)(DAT_004e40e0 + 0x50 + DAT_004a1dec * 0xc4) = FUN_0041a870;
        *(int *)(DAT_004e40e0 + 0x24 + DAT_004a1dec * 0xc4) = iVar4;
        *(uint *)(DAT_004e40e0 + 4 + DAT_004a1dec * 0xc4) =
             *(uint *)(DAT_004e40e0 + 4 + DAT_004a1dec * 0xc4) | 1;
        FUN_00405fa0(DAT_004a1de8,DAT_004da8a0);
        FUN_00405fa0(DAT_004a1dec,DAT_004da8a0);
      }
      FUN_00411970(&DAT_004a4c18,4,DAT_004da8a0);
      iVar9 = 0;
      piVar10 = &DAT_004a1de8;
      iVar4 = DAT_004e40e0;
      iVar8 = DAT_004e5df8;
      do {
        if (*(int *)(iVar4 + 0x3c + iVar9) == 1) {
          iVar7 = *(int *)(iVar4 + 0x24 + *piVar10 * 0xc4) * 0x50 + iVar8;
          iVar6 = *(int *)(iVar7 + 0x14);
          if ((iVar6 != -1) || (iVar6 = *(int *)(iVar7 + 0x20), iVar6 != -1)) {
            pfVar3 = (float *)(iVar6 * 0x50 + 8 + iVar8);
            lVar12 = FUN_00401c00(*piVar10,*pfVar3,pfVar3[1],pfVar3[2]);
            iVar4 = *(int *)(DAT_004e40e0 + 0xc + *piVar10 * 0xc4);
            *(float *)(DAT_0050af00 + iVar4 + 0x78 + iVar4 * 0xa8) =
                 (float)(int)lVar12 + *(float *)(DAT_0050af00 + iVar4 + 0x78 + iVar4 * 0xa8);
            iVar4 = *(int *)(DAT_004e40e0 + 0xc + *piVar10 * 0xc4);
            *(float *)(DAT_0050af00 + iVar4 + 0x78 + iVar4 * 0xa8) =
                 *(float *)(DAT_0050af00 + iVar4 + 0x78 + iVar4 * 0xa8) + 1024.0;
            iVar4 = DAT_004e40e0;
            iVar8 = DAT_004e5df8;
          }
        }
        piVar10 = piVar10 + 1;
        iVar9 = iVar9 + 0xc4;
      } while ((int)piVar10 < 0x4a1df0);
    }
  }
  return;
}


