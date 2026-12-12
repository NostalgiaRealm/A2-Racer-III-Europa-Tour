
/* ==== FUN_0041f8c0 @ 0041f8c0 ==== 
 * signature: undefined __cdecl FUN_0041f8c0(int param_1)
 * body: 0041f8c0-0041fad4
 */

void __cdecl FUN_0041f8c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar1 = FUN_00471ea1();
  uVar1 = uVar1 & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar10 = 0;
  uVar5 = 0xc04ccccd;
  uVar6 = 0x41700000;
  uVar7 = 0xc0333333;
  iVar2 = FUN_00457630(&DAT_004e3a48,s_COPLIGHTS_0048b600);
  FUN_004480b0(param_1,iVar2,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,unaff_EDI);
  iVar3 = param_1 * 0xc4;
  iVar2 = FUN_004462b0((void *)(DAT_004e40e0 + iVar3),*(int *)(DAT_004e40e0 + iVar3 + 0x80) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar2 * 0xa9 + 0xa5) = 2;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),*(int *)(iVar3 + 0x80 + DAT_004e40e0) + -1);
  *(float *)(DAT_0050af00 + iVar2 * 0xa9 + 0x78) = (float)(int)(DAT_00499e94 / 2 + uVar1 + 0x400);
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar5 = 0x404ccccd;
  uVar6 = 0x41700000;
  uVar4 = 1;
  uVar7 = 0xc0333333;
  iVar2 = FUN_00457630(&DAT_004e3a48,s_COPLIGHTS_0048b60c);
  FUN_004480b0(param_1,iVar2,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,unaff_EDI);
  iVar2 = FUN_004462b0((void *)(DAT_004e40e0 + iVar3),*(int *)(DAT_004e40e0 + iVar3 + 0x80) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar2 * 0xa9 + 0xa5) = 2;
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),*(int *)(iVar3 + 0x80 + DAT_004e40e0) + -1);
  *(float *)(DAT_0050af00 + iVar2 * 0xa9 + 0x78) = (float)(int)(uVar1 + 0x400);
  return;
}


