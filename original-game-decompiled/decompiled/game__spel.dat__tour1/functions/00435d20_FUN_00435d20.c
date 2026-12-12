
/* ==== FUN_00435d20 @ 00435d20 ==== 
 * signature: undefined __stdcall FUN_00435d20(void)
 * body: 00435d20-00435e87
 */

void FUN_00435d20(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_0050ae20 == 0) {
    FUN_00463cf0((byte *)s__s__d___collision_not_active_err_00493920);
  }
  fVar3 = DAT_0050ae38;
  fVar2 = DAT_0050ae30;
  fVar6 = DAT_004da8d0;
  fVar5 = DAT_004da8cc;
  fVar4 = DAT_004da8c8;
  lVar8 = __ftol();
  iVar7 = (DAT_00499e9c & (uint)lVar8) * 4;
  fVar1 = *(float *)(iVar7 + DAT_0050b028) * fVar2 - *(float *)(iVar7 + DAT_0050afe0) * fVar3;
  fVar3 = *(float *)(iVar7 + DAT_0050b028) * fVar3 + *(float *)(iVar7 + DAT_0050afe0) * fVar2;
  fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3);
  FUN_0042ca20(fVar4 + fVar1,fVar5 + 3.0,fVar6 + fVar3,fVar1 / fVar2,0.0 / fVar2,fVar3 / fVar2);
  return;
}


