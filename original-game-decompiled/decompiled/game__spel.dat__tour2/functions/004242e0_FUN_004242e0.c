
/* ==== FUN_004242e0 @ 004242e0 ==== 
 * signature: undefined __stdcall FUN_004242e0(void)
 * body: 004242e0-00424435
 */

void FUN_004242e0(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  DVar3 = GetTickCount();
  if (199 < (int)(DVar3 - DAT_004a7adc)) {
    DAT_004a7adc = DVar3;
    uVar4 = FUN_00471ea1();
    fVar1 = (float)((int)uVar4 % 6 + -3) + 16.0;
    lVar6 = __ftol();
    uVar4 = FUN_00471ea1();
    iVar5 = (DAT_00499e9c & (uint)lVar6) * 4;
    fVar2 = (float)((int)uVar4 % 0x12 + -9);
    FUN_0042d620(DAT_004da8c8 +
                 (*(float *)(iVar5 + DAT_0050b028) * fVar2 -
                 *(float *)(iVar5 + DAT_0050afe0) * fVar1),DAT_004da8cc + 5.0,
                 DAT_004da8d0 +
                 *(float *)(iVar5 + DAT_0050b028) * fVar1 + fVar2 * *(float *)(iVar5 + DAT_0050afe0)
                 ,0.0,0,0.0);
  }
  return;
}


