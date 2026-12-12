
/* ==== FUN_004639cc @ 004639cc ==== 
 * signature: undefined FUN_004639cc(void)
 * body: 004639cc-004639cf
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004639cc(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *extraout_EDX;
  int *piVar6;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar11;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  char acStack_3c [4];
  uint uStack_38;
  undefined4 auStack_34 [2];
  int aiStack_2c [4];
  tagRECT tStack_1c;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar2 = -*param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(undefined4 *)((int)&uStack_4 + iVar2) = unaff_EBP;
  *(undefined4 *)((int)aiStack_2c + iVar2 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)aiStack_2c + iVar2 + 8) = unaff_ESI;
  *(undefined4 *)((int)aiStack_2c + iVar2 + 4) = unaff_EDI;
  uVar7 = 0;
  *(undefined4 *)((int)aiStack_c + iVar2) = 0;
  puVar11 = (undefined4 *)((int)&tStack_1c + iVar2);
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar11 = *param_3;
    param_3 = param_3 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)((int)aiStack_c + iVar2 + 4) = param_2;
  iVar5 = *(int *)(&stack0x00000004 + iVar2);
  *(int *)((int)aiStack_2c + iVar2) = (int)&uStack_4 + iVar2;
  *(code **)((int)auStack_34 + iVar2 + 4) = thunk_FUN_004034e0;
  *(undefined4 *)((int)auStack_34 + iVar2) = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)auStack_34 + iVar2;
  *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a08;
  FUN_00403a3c((int *)((int)aiStack_c + iVar2));
  iVar3 = param_1[0xc3];
  *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a13;
  iVar3 = FUN_00448198(iVar3);
  if (iVar5 < iVar3) {
    uVar7 = 0;
    *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a26;
    iVar3 = FUN_00463498((int)param_1,iVar5);
    if (*(char *)(iVar3 + 10) == '\0') {
      iVar3 = *(int *)(*(int *)(param_1[0xbf] + 0x58) + 0x14);
      piVar6 = *(int **)(*(int *)((int)aiStack_c + iVar2 + 4) + 0xc);
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a5f;
      TFont_set_Color(piVar6,iVar3,extraout_ECX);
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1[0xbf] + 0x140) + 0x14);
      piVar6 = *(int **)(*(int *)((int)aiStack_c + iVar2 + 4) + 0xc);
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a46;
      TFont_set_Color(piVar6,iVar3,extraout_ECX);
    }
    iVar3 = *(int *)(&stack0x00000008 + iVar2);
    if (iVar3 == 0) {
      piVar6 = (int *)((int)aiStack_c + iVar2);
      uVar4 = iVar5 + 1;
      if (SCARRY4(iVar5,1)) {
        *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a7d;
        uVar4 = thunk_FUN_00402738(uVar4);
        piVar6 = extraout_EDX;
      }
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a82;
      FUN_00407bd8(uVar4,piVar6);
    }
    else if (iVar3 == 1) {
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463a8d;
      iVar5 = FUN_00463498((int)param_1,iVar5);
      *(uint *)((int)&uStack_38 + iVar2) =
           CONCAT31((int3)((uint)iVar5 >> 8),*(undefined1 *)(iVar5 + 9));
      uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
      iVar5 = *(int *)PTR_DAT_00474fb0;
      pcVar8 = acStack_3c + iVar2;
      pcVar8[0] = -0x56;
      pcVar8[1] = ':';
      pcVar8[2] = 'F';
      pcVar8[3] = '\0';
      iVar5 = FUN_00470e20(iVar5,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),uVar1));
      uVar4 = *(uint *)((int)&uStack_38 + iVar2);
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463ab0;
      iVar5 = FUN_004707e4(iVar5,uVar4);
      *(undefined4 *)((int)&uStack_38 + iVar2) = *(undefined4 *)(iVar5 + 0x98);
      iVar5 = *(int *)((int)aiStack_c + iVar2 + -0xc);
      iVar3 = *(int *)((int)&tStack_1c + iVar2);
      piVar6 = *(int **)((int)aiStack_c + iVar2 + 4);
      pcVar9 = acStack_3c + iVar2;
      pcVar9[0] = -0x3b;
      pcVar9[1] = ':';
      pcVar9[2] = 'F';
      pcVar9[3] = '\0';
      FUN_004175b8(piVar6,iVar3,iVar5,*(int **)((int)&uStack_38 + iVar2));
    }
    else if (iVar3 == 2) {
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463ad0;
      iVar5 = FUN_00463498((int)param_1,iVar5);
      uVar7 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)((int)&uStack_38 + iVar2) = 0x463adb;
      FUN_00407bd8(uVar7,(int *)((int)aiStack_c + iVar2));
      uVar7 = 2;
    }
  }
  *(undefined4 *)((int)&uStack_38 + iVar2) = uVar7;
  pcVar10 = acStack_3c + iVar2;
  pcVar10[0] = '\0';
  pcVar10[1] = '\0';
  pcVar10[2] = '\0';
  pcVar10[3] = '\0';
  iVar5 = param_1[0xbf];
  *(undefined4 *)((int)&uStack_40 + iVar2) = 0x463af1;
  FUN_00451cf4(iVar5,*(undefined **)((int)aiStack_c + iVar2),(LPRECT)((int)&tStack_1c + iVar2),
               acStack_3c[iVar2],*(char *)((int)&uStack_38 + iVar2));
  *in_FS_OFFSET = *(undefined4 *)((int)auStack_34 + iVar2);
  *(code **)((int)aiStack_2c + iVar2) = FUN_00463b0e;
  *(undefined4 *)((int)auStack_34 + iVar2 + 4) = 0x463b06;
  FUN_00403a3c((int *)((int)aiStack_c + iVar2));
  return;
}


