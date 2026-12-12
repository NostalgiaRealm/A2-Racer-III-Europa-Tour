
/* ==== FUN_00436330 @ 00436330 ==== 
 * signature: undefined __stdcall FUN_00436330(void)
 * body: 00436330-00436465
 */

void FUN_00436330(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  float local_4c [3];
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = FUN_0042de20();
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x14 + DAT_004e5eb8);
    puVar5 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_20 = -local_20;
    local_1c = -local_1c;
    local_18 = -local_18;
    iVar3 = DAT_004e40e0 + DAT_004da8a0 * 0xc4;
    fVar1 = *(float *)(iVar3 + 0x90);
    fVar2 = *(float *)(iVar3 + 0x98);
    lVar6 = __ftol();
    iVar3 = (DAT_00499e9c & (uint)lVar6) * 4;
    local_4c[0] = *(float *)(iVar3 + DAT_0050b028) * fVar1 -
                  *(float *)(iVar3 + DAT_0050afe0) * fVar2;
    local_4c[2] = *(float *)(iVar3 + DAT_0050b028) * fVar2 +
                  *(float *)(iVar3 + DAT_0050afe0) * fVar1;
    local_4c[1] = 0.0;
    local_10 = local_10 * 0.1;
    local_c = local_c * 0.1;
    local_8 = local_8 * 0.1;
    FUN_00454810(&DAT_004da960,local_40,local_4c);
  }
  return;
}


