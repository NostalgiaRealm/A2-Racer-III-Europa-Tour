
/* ==== FUN_00415730 @ 00415730 ==== 
 * signature: undefined __cdecl FUN_00415730(uint param_1, int param_2)
 * body: 00415730-0041599c
 */

void __cdecl FUN_00415730(uint param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_ESI;
  char *pcVar9;
  int unaff_EDI;
  bool bVar10;
  undefined4 in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  int in_stack_ffffff98;
  undefined4 in_stack_ffffff9c;
  float fVar11;
  code *pcVar12;
  code *pcVar13;
  float fVar14;
  uint local_34;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004803a0;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00405910(local_1c,'\0');
  local_4 = 0;
  local_2c[0] = 1 < (int)param_1;
  if ((bool)local_2c[0]) {
    bVar10 = DAT_004da4a8 == 0;
  }
  else {
    bVar10 = DAT_004da4a8 != 0;
  }
  local_34 = (uint)bVar10;
  param_1 = (uint)(byte)local_2c[0];
  uVar3 = FUN_00471ea1();
  uVar2 = *(undefined4 *)(&DAT_004897a4 + ((int)uVar3 % 0xc) * 8);
  uVar3 = FUN_00448d10(((DAT_004da46c + param_2 * -3) - DAT_004da470) - 5);
  iVar4 = FUN_0040b110();
  FUN_00405910(local_2c,'\0');
  uVar7 = 0xffffffff;
  pcVar9 = (char *)(&DAT_004a460c + iVar4 * 10);
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar5 = FUN_00405980(local_2c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pcVar9 = (char *)(&DAT_004a460c + iVar4 * 10);
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *local_28 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00405960(local_2c,uVar7);
  }
  local_4._0_1_ = 1;
  FUN_00405710(local_1c,local_2c,0,0xffffffff);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00405910(local_2c,'\x01');
  fVar14 = 2.8026e-45;
  pcVar13 = FUN_00435330;
  pcVar12 = FUN_00412950;
  fVar11 = 0.0;
  uVar7 = uVar3;
  uVar8 = param_1;
  FUN_00411fd0(&stack0xffffff90,local_1c);
  iVar6 = FUN_00418b80(in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c,uVar7
                       ,fVar11,uVar8,local_34,pcVar12,pcVar13,fVar14,unaff_EDI);
  if (param_1 == 0) {
    if (*(int *)(DAT_004e5e40 + 0xe4 + uVar3 * 0x984) < 2) {
      uVar3 = 0;
      goto LAB_004158f1;
    }
    uVar7 = 0;
  }
  else {
    uVar7 = param_1;
    if (*(int *)(DAT_004e5e40 + 0xe8 + uVar3 * 0x984) < 2) {
      uVar3 = 0;
      goto LAB_004158f1;
    }
  }
  uVar3 = FUN_00448760(uVar3,0,uVar7,unaff_EDI);
LAB_004158f1:
  FUN_00407a30(iVar6,uVar2,uVar3,0,unaff_EDI,unaff_ESI);
  FUN_0040b320(iVar6,iVar4,0,param_1,0);
  iVar4 = iVar6 * 0xc4;
  *(undefined4 *)(iVar4 + 0x3c + DAT_004e40e0) = 0;
  *(uint *)(iVar4 + 4 + DAT_004e40e0) = *(uint *)(iVar4 + 4 + DAT_004e40e0) | 3;
  iVar4 = FUN_00414b70(&DAT_004a4ef0,(int)local_1c);
  FUN_0041ee90(*(int *)(iVar4 + 0x44),iVar6,unaff_EDI);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00471287((LPVOID)(local_18 + -1));
  }
  ExceptionList = local_c;
  return;
}


