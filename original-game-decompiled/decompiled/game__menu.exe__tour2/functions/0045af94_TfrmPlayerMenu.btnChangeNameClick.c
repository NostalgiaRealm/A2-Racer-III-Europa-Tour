
/* ==== TfrmPlayerMenu.btnChangeNameClick @ 0045af94 ==== 
 * signature: undefined TfrmPlayerMenu.btnChangeNameClick(void)
 * body: 0045af94-0045b076
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnChangeNameClick(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined1 *puStack_138;
  undefined4 *puStack_130;
  byte abStack_12c [256];
  byte abStack_2c [36];
  uint *puStack_8;
  
  puStack_138 = &stack0xfffffffc;
  puStack_130 = (undefined4 *)0x0;
  puStack_8 = (uint *)0x0;
  puStack_13c = &UNK_0045b077;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  FUN_0046c548(*(int *)PTR_DAT_004740ac,abStack_2c);
  FUN_00403c4c((int *)&puStack_8,abStack_2c);
  TLabel_set_Caption(*(int *)(*(int *)PTR_DAT_00473d14 + 0x2cc),puStack_8);
  TLabel_set_Caption(*(int *)PTR_DAT_00473d14,*(uint **)(PTR_DAT_00473f60 + 0x30));
  iVar1 = (**(code **)(**(int **)PTR_DAT_00473d14 + 0xcc))();
  if (iVar1 == 1) {
    TLabel_get_Caption(*(int *)(*(int *)PTR_DAT_00473d14 + 0x2cc),(int *)&puStack_130);
    FUN_00403c84(abStack_12c,puStack_130,0xff);
    FUN_0046c82c(*(int *)PTR_DAT_004740ac,abStack_12c);
  }
  FUN_0045b39c(param_1);
  *in_FS_OFFSET = uStack_140;
  puStack_138 = &UNK_0045b07e;
  puStack_13c = (undefined *)0x45b06e;
  FUN_00403a2c((int *)&puStack_130);
  puStack_13c = (undefined *)0x45b076;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


