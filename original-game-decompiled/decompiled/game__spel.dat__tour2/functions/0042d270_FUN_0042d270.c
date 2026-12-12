
/* ==== FUN_0042d270 @ 0042d270 ==== 
 * signature: undefined __cdecl FUN_0042d270(int param_1)
 * body: 0042d270-0042d3e4
 */

void __cdecl FUN_0042d270(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_0042cec0(param_1);
  FUN_0042cf70(param_1);
  FUN_0042d1d0(param_1);
  iVar7 = FUN_0042ce60(param_1);
  fVar4 = *(float *)(&DAT_004d3df8 + iVar7 * 300);
  fVar5 = *(float *)(&DAT_004d3dfc + iVar7 * 300);
  fVar6 = *(float *)(&DAT_004d3e00 + iVar7 * 300);
  iVar8 = FUN_0042ce60(param_1);
  iVar7 = iVar8 * 300;
  *(float *)(&DAT_004d3df8 + iVar7) = *(float *)(&DAT_004d3df8 + iVar8 * 300) * 0.9;
  *(float *)(&DAT_004d3dfc + iVar7) = *(float *)(&DAT_004d3dfc + iVar7) * 0.9;
  *(float *)(&DAT_004d3e00 + iVar7) = *(float *)(&DAT_004d3e00 + iVar7) * 0.9;
  iVar7 = FUN_0042ce60(param_1);
  fVar1 = *(float *)(&DAT_004d3d28 + iVar7 * 300);
  iVar7 = FUN_0042ce60(param_1);
  fVar2 = *(float *)(&DAT_004d3d2c + iVar7 * 300);
  iVar7 = FUN_0042ce60(param_1);
  fVar3 = *(float *)(&DAT_004d3d30 + iVar7 * 300);
  puVar9 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x14 + DAT_004e5eb8);
  iVar7 = FUN_0042ce60(param_1);
  puVar10 = (undefined4 *)(&DAT_004d3cf8 + iVar7 * 300);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar7 = FUN_0042ce60(param_1);
  *(float *)(&DAT_004d3d28 + iVar7 * 300) = fVar4 + fVar1;
  iVar7 = FUN_0042ce60(param_1);
  *(float *)(&DAT_004d3d2c + iVar7 * 300) = fVar5 + fVar2;
  iVar7 = FUN_0042ce60(param_1);
  *(float *)(&DAT_004d3d30 + iVar7 * 300) = fVar6 + fVar3;
  return;
}


