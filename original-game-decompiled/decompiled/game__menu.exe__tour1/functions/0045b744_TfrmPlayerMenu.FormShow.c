
/* ==== TfrmPlayerMenu.FormShow @ 0045b744 ==== 
 * signature: undefined __register TfrmPlayerMenu.FormShow(int param_1)
 * body: 0045b744-0045b7ff
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_FormShow(int param_1)

{
  TGameMenuScreen_FormShow();
  *(undefined1 *)(param_1 + 0x330) = 0;
  FUN_0045bbf4(param_1);
  FUN_0045ba78(param_1);
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  FUN_00451c34(*(int *)(param_1 + 0x30c),0,0x92);
  FUN_00451c34(*(int *)(param_1 + 0x30c),1,0x82);
  FUN_00451c34(*(int *)(param_1 + 0x30c),2,0x46);
  FUN_00451c34(*(int *)(param_1 + 0x300),0,0x61);
  FUN_00451c34(*(int *)(param_1 + 0x300),1,0x7b);
  FUN_00451c34(*(int *)(param_1 + 0x300),2,0x46);
  FUN_00451c34(*(int *)(param_1 + 0x300),3,0x49);
  return;
}


