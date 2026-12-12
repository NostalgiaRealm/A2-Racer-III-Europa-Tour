
/* ==== TfrmPlayerName.FormShow @ 0045af94 ==== 
 * signature: undefined TfrmPlayerName.FormShow(void)
 * body: 0045af94-0045b01e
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
  puStack_14 = &UNK_0045b01f;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puVar1 = &stack0xfffffffc;
  if (*PTR_DAT_00474ccc != '\0') {
    FUN_0044e454(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)PTR_DAT_00474d78 + 0xbc),0xffffffff);
    puVar1 = puStack_10;
  }
  puStack_10 = puVar1;
  TLabel_get_Caption(*(int *)(param_1 + 0x2cc),&iStack_8);
  (**(code **)(**(int **)(param_1 + 0x2c4) + 0x60))(*(int **)(param_1 + 0x2c4),iStack_8 != 0);
  (**(code **)(**(int **)(param_1 + 0x2cc) + 0xb4))();
  FUN_004218d4(*(int **)(param_1 + 0x2cc));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0045b026;
  puStack_14 = (undefined *)0x45b01e;
  FUN_00403a3c(&iStack_8);
  return;
}


