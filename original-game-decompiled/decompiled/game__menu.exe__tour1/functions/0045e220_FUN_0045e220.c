
/* ==== FUN_0045e220 @ 0045e220 ==== 
 * signature: undefined __register FUN_0045e220(int param_1)
 * body: 0045e220-0045e50e
 */

void FUN_0045e220(int param_1)

{
  undefined *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  uint *local_c;
  byte *local_8;
  
  puVar1 = PTR_DAT_00474fb0;
  pcStack_34 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  local_c = (uint *)0x0;
  pcStack_38 = thunk_FUN_004034e0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_00403ad4((int *)&local_8,*(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  iVar4 = FUN_0045dd60();
  cVar2 = FUN_0046beec(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),iVar4);
  if (cVar2 == '\0') {
    TImage_set_Picture(*(int *)(param_1 + 0x32c));
  }
  else {
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x32c) + 0x118),
                 *(undefined4 **)(*(int *)puVar1 + 0x30));
  }
  bVar3 = FUN_0045e538();
  (**(code **)(**(int **)(param_1 + 0x354) + 0x60))
            (*(int **)(param_1 + 0x354),1 < *(int *)(PTR_DAT_00475068 + (bVar3 & 0x7f) * 4));
  (**(code **)(**(int **)(param_1 + 800) + 0xbc))
            (*(int **)(param_1 + 800),
             *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x19));
  iVar4 = FUN_0045dd60();
  cVar2 = FUN_0046bef8(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),iVar4);
  if (cVar2 == '\0') {
    TLabel_set_Caption(*(int *)(param_1 + 0x324),*(uint **)(PTR_DAT_00474f60 + 0x48));
  }
  else {
    TLabel_set_Caption(*(int *)(param_1 + 0x324),(uint *)0x0);
  }
  uVar5 = FUN_0045dd50();
  uVar6 = FUN_0045dd40();
  uVar7 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),uVar6,uVar5);
  if ((char)uVar7 == '\0') {
    TAnimate_set_Active(*(int **)(param_1 + 0x300),'\0');
    uVar5 = FUN_0045dd40();
    iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
    uVar5 = FUN_0045dd50();
    iVar4 = FUN_004707e4(iVar4,uVar5);
    TLabel_set_Caption(*(int *)(param_1 + 0x2fc),*(uint **)(iVar4 + 0xe8));
  }
  else {
    TAnimate_set_Active(*(int **)(param_1 + 0x300),'\x01');
    TLabel_set_Visible(*(int **)(param_1 + 0x300),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       extraout_ECX);
    TLabel_set_Caption(*(int *)(param_1 + 0x2fc),(uint *)0x0);
  }
  uVar5 = FUN_0045dd40();
  iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
  iVar8 = FUN_0045dd60();
  iVar4 = FUN_004707d8(iVar4,iVar8);
  local_24 = iVar4 / 60000;
  local_20 = 0;
  local_1c = (iVar4 / 1000) % 0x3c;
  local_18 = 0;
  local_14 = (iVar4 / 10) % 100;
  local_10 = 0;
  FUN_0040886c(local_8,&local_24,2,(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x35c),local_c);
  uVar5 = FUN_0045dd40();
  iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
  uVar5 = FUN_0045dd50();
  iVar4 = FUN_004707e4(iVar4,uVar5);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x334),*(int *)(iVar4 + 0xc4));
  uVar5 = FUN_0045dd40();
  iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
  uVar5 = FUN_0045dd50();
  iVar4 = FUN_004707e4(iVar4,uVar5);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x338),*(int *)(iVar4 + 200));
  uVar5 = FUN_0045dd40();
  iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
  uVar5 = FUN_0045dd50();
  iVar4 = FUN_004707e4(iVar4,uVar5);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x33c),*(int *)(iVar4 + 0xd0));
  uVar5 = FUN_0045dd40();
  iVar4 = FUN_00470e20(*(int *)puVar1,uVar5);
  uVar5 = FUN_0045dd50();
  iVar4 = FUN_004707e4(iVar4,uVar5);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x340),*(int *)(iVar4 + 0xcc));
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0045e516;
  pcStack_38 = (code *)0x45e50e;
  FUN_00403a60((int *)&local_c,2);
  return;
}


