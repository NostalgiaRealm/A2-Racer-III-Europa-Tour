
/* ==== FUN_00433870 @ 00433870 ==== 
 * signature: undefined __stdcall FUN_00433870(void)
 * body: 00433870-00433aad
 */

void FUN_00433870(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  DWORD DVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  float local_c [2];
  float local_4;
  
  FUN_004337d0();
  if (0 < DAT_004a4f04) {
    DVar8 = GetTickCount();
    if (99 < (int)(DVar8 - DAT_004da884)) {
      DAT_004da884 = DVar8;
      pfVar9 = (float *)FUN_00418900(local_c,DAT_004da8a0,2);
      fVar1 = *pfVar9;
      fVar2 = pfVar9[2];
      pfVar9 = (float *)FUN_00418900(local_c,DAT_004da8a0,2);
      fVar3 = *pfVar9;
      fVar4 = pfVar9[2];
      iVar11 = DAT_004e40e0 + DAT_004da8a0 * 0xc4;
      lVar12 = __ftol();
      iVar10 = (DAT_00499e9c & (uint)lVar12) * 4;
      local_4 = *(float *)(iVar10 + DAT_0050b028) * fVar2 +
                *(float *)(iVar10 + DAT_0050afe0) * fVar1;
      fVar5 = *(float *)(iVar11 + 0x90) * 0.6;
      fVar7 = *(float *)(iVar11 + 0x98) * 0.6;
      fVar6 = *(float *)(iVar10 + DAT_0050b028) * fVar5 - *(float *)(iVar10 + DAT_0050afe0) * fVar7;
      fVar5 = *(float *)(iVar10 + DAT_0050b028) * fVar7 + *(float *)(iVar10 + DAT_0050afe0) * fVar5;
      FUN_0042d620(DAT_004da8c8 +
                   (*(float *)(iVar10 + DAT_0050b028) * fVar1 -
                   *(float *)(iVar10 + DAT_0050afe0) * fVar2),DAT_004da8cc + 3.0,
                   DAT_004da8d0 + local_4,fVar6,0,fVar5);
      iVar11 = (DAT_00499e9c & (uint)lVar12) * 4;
      local_c[0] = *(float *)(iVar11 + DAT_0050b028) * -fVar3 -
                   *(float *)(iVar11 + DAT_0050afe0) * fVar4;
      FUN_0042d620(DAT_004da8c8 + local_c[0],DAT_004da8cc + 3.0,
                   DAT_004da8d0 +
                   *(float *)(iVar11 + DAT_0050afe0) * -fVar3 +
                   *(float *)(iVar11 + DAT_0050b028) * fVar4,fVar6,0,fVar5);
    }
  }
  return;
}


