
/* ==== FUN_00412310 @ 00412310 ==== 
 * signature: int __cdecl FUN_00412310(uint param_1, uint param_2)
 * body: 00412310-004125d2
 */

int __cdecl FUN_00412310(uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int unaff_EDI;
  undefined1 *puVar14;
  int local_20;
  undefined1 local_c [12];
  
  uVar4 = param_1;
  local_20 = 0;
  uVar5 = FUN_00471ea1();
  if (10 < (int)uVar5 % 100) {
    return (int)uVar5 / 100;
  }
  iVar6 = FUN_0040b480(param_1);
  if (iVar6 == -1) {
    return -1;
  }
  iVar7 = iVar6 * 0x34;
  if ((*(uint *)(&DAT_004a3bf0 + iVar7) & 0x4000) != 0) {
    return iVar7;
  }
  puVar8 = (undefined4 *)FUN_00448d10(param_2);
  iVar13 = param_1 * 0xc4;
  if (*(int *)(iVar13 + 0x10 + DAT_004e40e0) == -1) {
    return DAT_004e40e0;
  }
  iVar12 = *(int *)(iVar13 + 0x30 + DAT_004e40e0);
  if (iVar12 == 0) {
    if (DAT_004da4a8 == 0) {
      param_1 = (uint)(DAT_004da510 == 1);
    }
    else {
      param_1 = (uint)(DAT_004da510 != 1);
    }
LAB_00412409:
    local_20 = *(int *)(DAT_004e5e40 + 0xe4 + (int)puVar8 * 0x984);
    if (local_20 < 2) {
      return local_20;
    }
    uVar5 = FUN_00471ea1();
    local_20 = (int)uVar5 % local_20;
  }
  else {
    if (iVar12 == 1) {
      if (DAT_004da4a8 == 0) {
        param_1 = (uint)(DAT_004da510 != 1);
      }
      else {
        param_1 = (uint)(DAT_004da510 == 1);
      }
    }
    else {
      if (iVar12 == 0) goto LAB_00412409;
      if (iVar12 != 1) goto LAB_00412474;
    }
    local_20 = *(int *)(DAT_004e5e40 + 0xe8 + (int)puVar8 * 0x984);
    if (local_20 < 2) {
      return (int)puVar8 * 0x261;
    }
    uVar5 = FUN_00471ea1();
    local_20 = (int)uVar5 % local_20;
  }
LAB_00412474:
  iVar9 = FUN_00448760((int)puVar8,local_20,iVar12,unaff_EDI);
  iVar10 = DAT_004e40e0;
  if ((*(byte *)(iVar9 * 0x50 + DAT_004e5df8) & 4) != 0) {
    *(undefined4 *)(iVar13 + 0x3c + DAT_004e40e0) = 0;
    return iVar10;
  }
  iVar10 = FUN_00412770(uVar4,(int)puVar8);
  if (iVar10 == 0) {
    *(undefined4 *)(iVar13 + 0x3c + DAT_004e40e0) = 0;
    return 0;
  }
  uVar5 = uVar4;
  FUN_00448b70(uVar4);
  puVar14 = local_c;
  puVar11 = (undefined4 *)FUN_00448700(puVar14,puVar8,local_20,iVar12,uVar5);
  uVar1 = *puVar11;
  uVar2 = puVar11[1];
  uVar3 = puVar11[2];
  uVar5 = uVar4;
  FUN_00448850(uVar4,(int)puVar8,param_1,(int)puVar14);
  iVar12 = DAT_0050af00 + *(int *)(iVar13 + 0xc + DAT_004e40e0) * 0xa9;
  *(undefined4 *)(iVar12 + 0x50) = uVar1;
  *(undefined4 *)(iVar12 + 0x54) = uVar2;
  *(undefined4 *)(iVar12 + 0x58) = uVar3;
  *(undefined4 **)(iVar13 + 0x20 + DAT_004e40e0) = puVar8;
  *(undefined4 **)(iVar13 + 0x1c + DAT_004e40e0) = puVar8;
  FUN_00407df0(uVar4,local_20,uVar5);
  *(int *)(iVar13 + 0x24 + DAT_004e40e0) = iVar9;
  *(int *)(DAT_004a3b10 + *(int *)(iVar13 + 0x10 + DAT_004e40e0) * 0x6c) = iVar9;
  *(int *)(DAT_004a3b10 + 4 + *(int *)(iVar13 + 0x10 + DAT_004e40e0) * 0x6c) = iVar9;
  FUN_00448af0(uVar4);
  *(undefined4 *)(iVar13 + 0x3c + DAT_004e40e0) = 1;
  (&DAT_004a3be4)[iVar6 * 0xd] = 0;
  *(undefined4 *)(&DAT_004a3c00 + iVar7) = 0;
  return iVar7;
}


