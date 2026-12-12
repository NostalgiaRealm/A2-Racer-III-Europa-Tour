
/* ==== THintWindow.vmt_0b8 @ 0042e60c ==== 
 * signature: undefined THintWindow.vmt_0b8(void)
 * body: 0042e60c-0042e699
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_0b8(int *param_1)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_18;
  tagRECT tStack_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_14);
  tStack_14.left = tStack_14.left + 2;
  tStack_14.top = tStack_14.top + 2;
  TFont_set_Color(*(int **)(param_1[0x7b] + 0xc),-0x7fffffe9,extraout_ECX);
  uVar1 = FUN_00429514((int)param_1);
  uVar1 = uVar1 | 0x810;
  lprc = &tStack_14;
  cchText = -1;
  TLabel_get_Caption((int)param_1,(int *)&puStack_18);
  lpchText = FUN_00403e6c(puStack_18);
  hdc = (HDC)FUN_00417a58((int *)param_1[0x7b]);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0042e6a1;
  pcStack_24 = (code *)0x42e699;
  FUN_00403a2c((int *)&puStack_18);
  return;
}


