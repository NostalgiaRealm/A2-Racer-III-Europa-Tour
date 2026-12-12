
/* ==== TfrmHelp.FormShow @ 00452264 ==== 
 * signature: undefined TfrmHelp.FormShow(void)
 * body: 00452264-004522a9
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelp_FormShow(int param_1)

{
  TGameMenuScreen_FormShow();
  TLabel_set_Font(*(int *)(param_1 + 0x2f0));
  TFont_set_Size(*(int **)(*(int *)(param_1 + 0x2f0) + 0x58),8);
  *(undefined4 *)(param_1 + 0x2fc) = 0xffffffff;
  FUN_00452140(param_1,0);
  return;
}


