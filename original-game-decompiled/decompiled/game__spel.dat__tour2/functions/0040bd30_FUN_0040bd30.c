
/* ==== FUN_0040bd30 @ 0040bd30 ==== 
 * signature: undefined __cdecl FUN_0040bd30(int param_1, int param_2, int param_3)
 * body: 0040bd30-0040c04f
 */

void __cdecl FUN_0040bd30(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  
  iVar3 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar8 = iVar3 * 0xc4;
  iVar7 = DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9;
  uVar4 = *(undefined4 *)(iVar7 + 0x50);
  uVar5 = *(undefined4 *)(iVar7 + 0x54);
  uVar6 = *(undefined4 *)(iVar7 + 0x58);
  puVar1 = (undefined4 *)(*(int *)(iVar8 + 0x24 + DAT_004e40e0) * 0x50 + 8 + DAT_004e5df8);
  *(undefined4 *)(iVar7 + 0x50) = *puVar1;
  *(undefined4 *)(iVar7 + 0x54) = puVar1[1];
  *(undefined4 *)(iVar7 + 0x58) = puVar1[2];
  pfVar2 = (float *)(param_2 * 0x50 + 8 + DAT_004e5df8);
  FUN_0040b730(iVar3,*pfVar2,pfVar2[1],pfVar2[2]);
  pfVar2 = (float *)(param_3 * 0x50 + 8 + DAT_004e5df8);
  fVar9 = FUN_0040b730(iVar3,*pfVar2,pfVar2[1],pfVar2[2]);
  iVar7 = DAT_0050af00 + *(int *)(iVar8 + 0xc + DAT_004e40e0) * 0xa9;
  *(undefined4 *)(iVar7 + 0x50) = uVar4;
  *(undefined4 *)(iVar7 + 0x54) = uVar5;
  *(undefined4 *)(iVar7 + 0x58) = uVar6;
  FUN_0040bc10(iVar3,(float *)(&DAT_004a3c08 + param_1 * 0x34));
  FUN_0040bc80(iVar3,(float *)(&DAT_004a3c08 + param_1 * 0x34));
  FUN_0040ba40(param_1,param_2,param_3,(float)fVar9);
  return;
}


