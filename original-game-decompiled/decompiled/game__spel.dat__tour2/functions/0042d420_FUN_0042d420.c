
/* ==== FUN_0042d420 @ 0042d420 ==== 
 * signature: undefined __cdecl FUN_0042d420(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, float param_7)
 * body: 0042d420-0042d614
 */

void __cdecl
FUN_0042d420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6,float param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 local_40 [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar6 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x14 + DAT_004e5eb8);
  puVar7 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_c = param_3;
  local_10 = param_2;
  local_8 = param_4;
  iVar4 = FUN_0042ce60(param_1);
  puVar6 = local_40;
  puVar7 = (undefined4 *)(&DAT_004d3cf8 + iVar4 * 300);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar4 = FUN_0042ce60(param_1);
  *(undefined4 *)(&DAT_004d3e20 + iVar4 * 300) = 1;
  FUN_00449130(0x4e5de0);
  lVar8 = __ftol();
  iVar4 = FUN_0042ce60(param_1);
  *(int *)(&DAT_004d3e10 + iVar4 * 300) = (int)lVar8;
  uVar1 = FUN_00471ea1();
  iVar4 = FUN_0042ce60(param_1);
  *(int *)(&DAT_004d3e14 + iVar4 * 300) = (int)uVar1 % 3;
  uVar1 = FUN_00471ea1();
  uVar2 = FUN_00471ea1();
  uVar3 = FUN_00471ea1();
  iVar4 = FUN_0042ce60(param_1);
  iVar5 = *(int *)(&DAT_004d3e10 + iVar4 * 300);
  iVar4 = FUN_0042ce60(param_1);
  iVar4 = iVar4 * 300;
  *(float *)(&DAT_004d3df8 + iVar4) = ((float)(int)uVar1 * 7.629627e-06 + 0.75) * param_5;
  *(float *)(&DAT_004d3dfc + iVar4) = ((float)((int)uVar3 % 0x23) + 9.0) / (float)iVar5;
  *(float *)(&DAT_004d3e00 + iVar4) = ((float)(int)uVar2 * 7.629627e-06 + 0.75) * param_7;
  iVar4 = FUN_0042ce60(param_1);
  *(undefined4 *)(&DAT_004d3e18 + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_0042ce60(param_1);
  *(undefined4 *)(&DAT_004d3e1c + iVar4 * 300) = 0x40e00000;
  iVar4 = FUN_0042ce60(param_1);
  iVar5 = FUN_0042ce90(0);
  *(undefined4 *)(&DAT_004d3d48 + iVar4 * 300 + iVar5 * 0x20) = DAT_004d8f50;
  return;
}


