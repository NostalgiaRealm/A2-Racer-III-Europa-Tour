
/* ==== FUN_004189e0 @ 004189e0 ==== 
 * signature: undefined4 __cdecl FUN_004189e0(int param_1)
 * body: 004189e0-00418ae7
 */

undefined4 __cdecl FUN_004189e0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_40 [8];
  float local_20;
  float local_18;
  
  if (DAT_004da4a8 == 0) {
    if (DAT_004da510 == 1) {
      iVar10 = 0;
      goto LAB_00418a21;
    }
  }
  else if (DAT_004da510 != 1) {
    iVar10 = 0;
    goto LAB_00418a21;
  }
  iVar10 = 1;
LAB_00418a21:
  iVar10 = FUN_00448760(*(int *)(param_1 * 0xc4 + 0x1c + DAT_004e40e0),0,iVar10,unaff_EDI);
  iVar7 = FUN_004088a0(iVar10);
  pfVar1 = (float *)(iVar10 * 0x50 + 8 + DAT_004e5df8);
  fVar3 = *pfVar1;
  pfVar2 = (float *)(iVar7 * 0x50 + 8 + DAT_004e5df8);
  fVar4 = pfVar1[2];
  fVar5 = *pfVar2;
  fVar6 = pfVar2[2];
  puVar8 = (undefined4 *)
           (DAT_0050af00 + *(int *)(param_1 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9 + 0x10);
  puVar9 = local_40;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  if (local_20 * (fVar5 - fVar3) + local_18 * (fVar6 - fVar4) < 0.0) {
    return 0;
  }
  return 1;
}


