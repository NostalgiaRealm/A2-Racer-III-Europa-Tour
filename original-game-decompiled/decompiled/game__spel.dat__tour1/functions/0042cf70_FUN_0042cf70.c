
/* ==== FUN_0042cf70 @ 0042cf70 ==== 
 * signature: undefined __cdecl FUN_0042cf70(int param_1)
 * body: 0042cf70-0042d1c5
 */

void __cdecl FUN_0042cf70(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar5 = FUN_0042ce60(param_1);
  fVar1 = *(float *)(&DAT_004d3e18 + iVar5 * 300);
  iVar5 = FUN_0042ce60(param_1);
  fVar2 = *(float *)(&DAT_004d3e1c + iVar5 * 300);
  iVar5 = FUN_0042ce60(param_1);
  fVar1 = 29.0 / (float)*(int *)(&DAT_004d3e10 + iVar5 * 300) + fVar1;
  iVar5 = FUN_0042ce60(param_1);
  fVar2 = 29.0 / (float)*(int *)(&DAT_004d3e10 + iVar5 * 300) + fVar2;
  fVar3 = fVar1 * 0.5;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(1);
  *(float *)(&DAT_004d3d38 + iVar5 * 300 + iVar6 * 0x20) = -fVar3;
  fVar4 = fVar2 * 0.5;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(1);
  *(float *)(&DAT_004d3d3c + iVar5 * 300 + iVar6 * 0x20) = -fVar4;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(2);
  *(float *)(&DAT_004d3d38 + iVar5 * 300 + iVar6 * 0x20) = -fVar3;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(2);
  *(float *)(&DAT_004d3d3c + iVar5 * 300 + iVar6 * 0x20) = fVar4;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(3);
  *(float *)(&DAT_004d3d38 + iVar5 * 300 + iVar6 * 0x20) = fVar3;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(3);
  *(float *)(&DAT_004d3d3c + iVar5 * 300 + iVar6 * 0x20) = fVar4;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(4);
  *(float *)(&DAT_004d3d38 + iVar5 * 300 + iVar6 * 0x20) = fVar3;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(4);
  *(float *)(&DAT_004d3d3c + iVar5 * 300 + iVar6 * 0x20) = -fVar4;
  iVar5 = FUN_0042ce60(param_1);
  iVar6 = FUN_0042ce90(1);
  iVar7 = FUN_0042ce60(param_1);
  iVar8 = FUN_0042ce90(5);
  puVar10 = (undefined4 *)(&DAT_004d3d38 + iVar5 * 300 + iVar6 * 0x20);
  puVar11 = (undefined4 *)(&DAT_004d3d38 + iVar7 * 300 + iVar8 * 0x20);
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar5 = FUN_0042ce60(param_1);
  *(float *)(&DAT_004d3e18 + iVar5 * 300) = fVar1;
  iVar5 = FUN_0042ce60(param_1);
  *(float *)(&DAT_004d3e1c + iVar5 * 300) = fVar2;
  return;
}


