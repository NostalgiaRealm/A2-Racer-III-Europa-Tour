
/* ==== FUN_00462388 @ 00462388 ==== 
 * signature: undefined __register FUN_00462388(int param_1)
 * body: 00462388-004626ba
 */

void FUN_00462388(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  int local_8;
  
  puVar2 = PTR_DAT_004750ac;
  puVar1 = PTR_DAT_00474fb0;
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00403ad4(&local_8,*(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  iVar5 = FUN_00461d04();
  iVar5 = FUN_0046bee0(*(int *)(*(int *)puVar2 + 0x54),iVar5);
  if (iVar5 == 0) {
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x354) + 0x118),
                 *(undefined4 **)(*(int *)puVar1 + 0x24));
  }
  else if (iVar5 == 1) {
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x354) + 0x118),
                 *(undefined4 **)(*(int *)puVar1 + 0x28));
  }
  else if (iVar5 == 2) {
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x354) + 0x118),
                 *(undefined4 **)(*(int *)puVar1 + 0x2c));
  }
  else {
    TImage_set_Picture(*(int *)(param_1 + 0x354));
  }
  iVar5 = FUN_00461d24();
  (**(code **)(**(int **)(param_1 + 0x31c) + 0x60))(*(int **)(param_1 + 0x31c),1 < iVar5);
  iVar5 = FUN_00461d24();
  (**(code **)(**(int **)(param_1 + 800) + 0x60))(*(int **)(param_1 + 800),iVar5 < 5);
  iVar5 = FUN_00461d04();
  iVar5 = FUN_00470e28(*(int *)puVar1,iVar5);
  if (*(char *)(iVar5 + 0x78) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x31c) + 0x60))(*(int **)(param_1 + 0x31c),0);
    (**(code **)(**(int **)(param_1 + 800) + 0x60))(*(int **)(param_1 + 800),0);
  }
  bVar3 = FUN_004626e4();
  (**(code **)(**(int **)(param_1 + 0x37c) + 0x60))
            (*(int **)(param_1 + 0x37c),1 < *(int *)(PTR_DAT_00475068 + (bVar3 & 0x7f) * 4));
  FUN_00407bd8(*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x4c) + 0xc),(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x324),local_c);
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0xbc))
            (*(int **)(param_1 + 0x2f0),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x16));
  (**(code **)(**(int **)(param_1 + 0x348) + 0xbc))
            (*(int **)(param_1 + 0x348),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x1a));
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xbc))
            (*(int **)(param_1 + 0x2f4),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x19));
  iVar5 = FUN_00461d04();
  cVar4 = FUN_0046bef8(*(int *)(*(int *)puVar2 + 0x54),iVar5);
  if (cVar4 == '\0') {
    TLabel_set_Caption(*(int *)(param_1 + 0x32c),*(uint **)(PTR_DAT_00474f60 + 0x48));
  }
  else {
    TLabel_set_Caption(*(int *)(param_1 + 0x32c),(uint *)0x0);
  }
  uVar6 = FUN_00461cf4();
  uVar7 = FUN_00461d14();
  uVar8 = FUN_0046bec8(*(uint *)(*(int *)puVar2 + 0x54),uVar7,uVar6);
  if ((char)uVar8 == '\0') {
    uVar6 = FUN_00461d14();
    iVar5 = FUN_00470e20(*(int *)puVar1,uVar6);
    uVar6 = FUN_00461cf4();
    iVar5 = FUN_004707e4(iVar5,uVar6);
    TLabel_set_Caption(*(int *)(param_1 + 0x350),*(uint **)(iVar5 + 0xe8));
    TAnimate_set_Active(*(int **)(param_1 + 0x308),'\0');
  }
  else {
    TAnimate_set_Active(*(int **)(param_1 + 0x308),'\x01');
    TLabel_set_Visible(*(int **)(param_1 + 0x308),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       extraout_ECX);
    TLabel_set_Caption(*(int *)(param_1 + 0x350),(uint *)0x0);
  }
  uVar6 = FUN_00461d14();
  iVar5 = FUN_00470e20(*(int *)puVar1,uVar6);
  uVar6 = FUN_00461cf4();
  iVar5 = FUN_004707e4(iVar5,uVar6);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x35c),*(int *)(iVar5 + 0xc4));
  uVar6 = FUN_00461d14();
  iVar5 = FUN_00470e20(*(int *)puVar1,uVar6);
  uVar6 = FUN_00461cf4();
  iVar5 = FUN_004707e4(iVar5,uVar6);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x360),*(int *)(iVar5 + 200));
  uVar6 = FUN_00461d14();
  iVar5 = FUN_00470e20(*(int *)puVar1,uVar6);
  uVar6 = FUN_00461cf4();
  iVar5 = FUN_004707e4(iVar5,uVar6);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x370),*(int *)(iVar5 + 0xd0));
  uVar6 = FUN_00461d14();
  iVar5 = FUN_00470e20(*(int *)puVar1,uVar6);
  uVar6 = FUN_00461cf4();
  iVar5 = FUN_004707e4(iVar5,uVar6);
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x374),*(int *)(iVar5 + 0xcc));
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004626c2;
  pcStack_20 = (code *)0x4626ba;
  FUN_00403a60((int *)&local_c,2);
  return;
}


