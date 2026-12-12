
/* ==== TCustomEdit.vmt_09c @ 00421b54 ==== 
 * signature: undefined TCustomEdit.vmt_09c(void)
 * body: 00421b54-00421b92
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_09c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x7e) = 1;
  pcStack_10 = thunk_FUN_004034e0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  piStack_8 = param_1;
  TWinControl_vmt_09c(param_1);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(piStack_8 + 0x7e) = 0;
  return;
}


