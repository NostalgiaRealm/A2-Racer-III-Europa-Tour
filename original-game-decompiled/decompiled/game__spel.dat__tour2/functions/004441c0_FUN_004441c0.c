
/* ==== FUN_004441c0 @ 004441c0 ==== 
 * signature: undefined4 __cdecl FUN_004441c0(int param_1)
 * body: 004441c0-004442d5
 */

undefined4 __cdecl FUN_004441c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float unaff_EDI;
  
  iVar1 = (&DAT_004dfc74)[param_1 * 0xd0];
  iVar5 = FUN_00442080(param_1);
  uVar2 = *(undefined4 *)(&DAT_004df954 + iVar5 * 0x340);
  iVar5 = FUN_00442080(param_1);
  fVar3 = *(float *)(&DAT_004df958 + iVar5 * 0x340);
  iVar5 = FUN_00442080(param_1);
  uVar4 = *(undefined4 *)(&DAT_004df95c + iVar5 * 0x340);
  iVar5 = iVar1 * 0xc4;
  iVar6 = DAT_0050af00 + *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9;
  *(undefined4 *)(iVar6 + 0x50) = uVar2;
  *(float *)(iVar6 + 0x54) = fVar3;
  *(undefined4 *)(iVar6 + 0x58) = uVar4;
  *(undefined4 *)(iVar5 + 0x3c + DAT_004e40e0) = 1;
  *(code **)(iVar5 + 0x50 + DAT_004e40e0) = FUN_0041a870;
  *(undefined4 *)(iVar5 + 0x30 + DAT_004e40e0) = 0xffffffff;
  iVar5 = DAT_004e40e0 + iVar5;
  iVar6 = FUN_0044cea0(&DAT_004e54d0,DAT_004da8c4,uVar2,fVar3,uVar4,unaff_EDI);
  *(int *)(iVar5 + 0x1c) = iVar6;
  FUN_0040b320(iVar1,3,5,0xffffffff,param_1);
  return 1;
}


