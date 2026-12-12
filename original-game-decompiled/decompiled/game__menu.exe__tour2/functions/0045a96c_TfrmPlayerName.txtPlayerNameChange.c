
/* ==== TfrmPlayerName.txtPlayerNameChange @ 0045a96c ==== 
 * signature: undefined TfrmPlayerName.txtPlayerNameChange(void)
 * body: 0045a96c-0045a9b7
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerName_txtPlayerNameChange(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_14 = &UNK_0045a9b8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TLabel_get_Caption(*(int *)(param_1 + 0x2cc),&iStack_8);
  (**(code **)(**(int **)(param_1 + 0x2c4) + 0x60))(*(int **)(param_1 + 0x2c4),iStack_8 != 0);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0045a9bf;
  puStack_14 = (undefined *)0x45a9b7;
  FUN_00403a2c(&iStack_8);
  return;
}


