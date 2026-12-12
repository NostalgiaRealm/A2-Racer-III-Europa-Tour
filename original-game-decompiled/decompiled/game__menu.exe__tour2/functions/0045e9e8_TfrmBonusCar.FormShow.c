
/* ==== TfrmBonusCar.FormShow @ 0045e9e8 ==== 
 * signature: undefined TfrmBonusCar.FormShow(void)
 * body: 0045e9e8-0045ea6e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonusCar_FormShow(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  undefined1 uStack_c;
  uint *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_1c = &UNK_0045ea6f;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TGameMenuScreen_FormShow();
  uStack_10 = *(undefined4 *)(PTR_DAT_00473f60 + (*(byte *)(param_1 + 0x2f4) + 0x41) * 4 + -4);
  uStack_c = 0xb;
  FUN_0040885c(*(undefined4 *)(PTR_DAT_00473f60 + 0x14),&uStack_10,0,&puStack_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x2ec),puStack_8);
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0045ea76;
  puStack_1c = (undefined *)0x45ea6e;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


