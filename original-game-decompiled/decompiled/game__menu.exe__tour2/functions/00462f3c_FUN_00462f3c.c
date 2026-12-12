
/* ==== FUN_00462f3c @ 00462f3c ==== 
 * signature: undefined FUN_00462f3c(void)
 * body: 00462f3c-00462f3f
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00462f3c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  char acStack_3c [4];
  uint uStack_38;
  undefined4 auStack_34 [2];
  int aiStack_2c [4];
  tagRECT tStack_1c;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar3 = -*param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(undefined4 *)((int)&uStack_4 + iVar3) = unaff_EBP;
  *(undefined4 *)((int)aiStack_2c + iVar3 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)aiStack_2c + iVar3 + 8) = unaff_ESI;
  *(undefined4 *)((int)aiStack_2c + iVar3 + 4) = unaff_EDI;
  uVar6 = 0;
  *(undefined4 *)((int)aiStack_c + iVar3) = 0;
  puVar8 = (undefined4 *)((int)&tStack_1c + iVar3);
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *param_3;
    param_3 = param_3 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)((int)aiStack_c + iVar3 + 4) = param_2;
  iVar5 = *(int *)(&stack0x00000004 + iVar3);
  *(int *)((int)aiStack_2c + iVar3) = (int)&uStack_4 + iVar3;
  *(code **)((int)auStack_34 + iVar3 + 4) = thunk_FUN_004034d0;
  *(undefined4 *)((int)auStack_34 + iVar3) = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)auStack_34 + iVar3;
  *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462f78;
  FUN_00403a2c((int *)((int)aiStack_c + iVar3));
  iVar4 = param_1[0xc3];
  *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462f83;
  iVar4 = FUN_0044814c(iVar4);
  if (iVar5 < iVar4) {
    uVar6 = 0;
    *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462f96;
    iVar4 = FUN_00462a38((int)param_1,iVar5);
    if (*(char *)(iVar4 + 10) == '\0') {
      iVar4 = *(int *)(*(int *)(param_1[0xbf] + 0x58) + 0x14);
      piVar1 = *(int **)(*(int *)((int)aiStack_c + iVar3 + 4) + 0xc);
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462fcf;
      TFont_set_Color(piVar1,iVar4,extraout_ECX);
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1[0xbf] + 0x140) + 0x14);
      piVar1 = *(int **)(*(int *)((int)aiStack_c + iVar3 + 4) + 0xc);
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462fb6;
      TFont_set_Color(piVar1,iVar4,extraout_ECX);
    }
    iVar4 = *(int *)(&stack0x00000008 + iVar3);
    if (iVar4 == 0) {
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462fe9;
      FUN_00407bc8(iVar5 + 1,(int *)((int)aiStack_c + iVar3));
    }
    else if (iVar4 == 1) {
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x462ff4;
      iVar5 = FUN_00462a38((int)param_1,iVar5);
      *(uint *)((int)&uStack_38 + iVar3) =
           CONCAT31((int3)((uint)iVar5 >> 8),*(undefined1 *)(iVar5 + 9));
      builtin_strncpy(acStack_3c + iVar3,"\x110F",4);
      iVar5 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                           CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)))
      ;
      uVar2 = *(uint *)((int)&uStack_38 + iVar3);
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x463017;
      iVar5 = FUN_0046fa74(iVar5,uVar2);
      *(undefined4 *)((int)&uStack_38 + iVar3) = *(undefined4 *)(iVar5 + 0x98);
      builtin_strncpy(acStack_3c + iVar3,",0F",4);
      FUN_004175a8(*(int **)((int)aiStack_c + iVar3 + 4),*(int *)((int)&tStack_1c + iVar3),
                   *(int *)((int)aiStack_c + iVar3 + -0xc),*(int **)((int)&uStack_38 + iVar3));
    }
    else if (iVar4 == 2) {
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x463037;
      iVar5 = FUN_00462a38((int)param_1,iVar5);
      uVar6 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)((int)&uStack_38 + iVar3) = 0x463042;
      FUN_00407bc8(uVar6,(int *)((int)aiStack_c + iVar3));
      uVar6 = 2;
    }
  }
  *(undefined4 *)((int)&uStack_38 + iVar3) = uVar6;
  pcVar7 = acStack_3c + iVar3;
  pcVar7[0] = '\0';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  iVar5 = param_1[0xbf];
  *(undefined4 *)((int)&uStack_40 + iVar3) = 0x463058;
  FUN_004518ec(iVar5,*(undefined **)((int)aiStack_c + iVar3),(LPRECT)((int)&tStack_1c + iVar3),
               acStack_3c[iVar3],*(char *)((int)&uStack_38 + iVar3));
  *in_FS_OFFSET = *(undefined4 *)((int)auStack_34 + iVar3);
  *(code **)((int)aiStack_2c + iVar3) = FUN_00463075;
  *(undefined4 *)((int)auStack_34 + iVar3 + 4) = 0x46306d;
  FUN_00403a2c((int *)((int)aiStack_c + iVar3));
  return;
}


