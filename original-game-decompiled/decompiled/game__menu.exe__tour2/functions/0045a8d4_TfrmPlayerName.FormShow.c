
/* ==== TfrmPlayerName.FormShow @ 0045a8d4 ==== 
 * signature: undefined TfrmPlayerName.FormShow(void)
 * body: 0045a8d4-0045a95e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerName_FormShow(int param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_14 = &UNK_0045a95f;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puVar1 = &stack0xfffffffc;
  if (*PTR_DAT_00473ccc != '\0') {
    FUN_0044e288(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)PTR_DAT_00473d78 + 0xbc),0xffffffff);
    puVar1 = puStack_10;
  }
  puStack_10 = puVar1;
  TLabel_get_Caption(*(int *)(param_1 + 0x2cc),&iStack_8);
  (**(code **)(**(int **)(param_1 + 0x2c4) + 0x60))(*(int **)(param_1 + 0x2c4),iStack_8 != 0);
  (**(code **)(**(int **)(param_1 + 0x2cc) + 0xb4))();
  FUN_004218c4(*(int **)(param_1 + 0x2cc));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0045a966;
  puStack_14 = (undefined *)0x45a95e;
  FUN_00403a2c(&iStack_8);
  return;
}


