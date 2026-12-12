
/* ==== THintWindow.vmt_0c4 @ 0042e8ec ==== 
 * signature: undefined __register THintWindow.vmt_0c4(int param_1, undefined4 param_2, undefined * param_3, LPRECT param_4)
 * body: 0042e8ec-0042e944
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_0c4(int param_1,undefined4 param_2,undefined *param_3,LPRECT param_4)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  int cchText;
  LPRECT lprc;
  
  FUN_0040e738(0,0,param_2,&param_4->left,0);
  uVar1 = FUN_00429514(param_1);
  uVar1 = uVar1 | 0xc10;
  cchText = -1;
  lprc = param_4;
  lpchText = FUN_00403e6c(param_3);
  hdc = (HDC)FUN_00417a58(*(int **)(param_1 + 0x1ec));
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  param_4->right = param_4->right + 6;
  param_4->bottom = param_4->bottom + 2;
  return;
}


