
/* ==== TfrmBonus1stPlace.FormShow @ 0046828c ==== 
 * signature: undefined TfrmBonus1stPlace.FormShow(void)
 * body: 0046828c-004682cc
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonus1stPlace_FormShow(int param_1)

{
  TGameMenuScreen_FormShow();
  *(undefined1 *)(param_1 + 0x2f4) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5);
  TLabel_set_Caption(*(int *)(param_1 + 0x2ec),*(uint **)(PTR_DAT_00473f60 + 0x6c));
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  return;
}


