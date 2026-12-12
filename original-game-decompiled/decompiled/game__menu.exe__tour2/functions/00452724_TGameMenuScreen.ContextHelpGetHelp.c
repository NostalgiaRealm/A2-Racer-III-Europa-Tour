
/* ==== TGameMenuScreen.ContextHelpGetHelp @ 00452724 ==== 
 * signature: undefined __register TGameMenuScreen.ContextHelpGetHelp(int param_1, int param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 00452724-00452796
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TGameMenuScreen_ContextHelpGetHelp
               (int param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  LPCSTR lpchText;
  int *piVar1;
  HDC hdc;
  int cchText;
  tagRECT *lprc;
  UINT format;
  tagRECT local_18;
  int local_8;
  
  local_8 = param_2;
  FUN_00403a80(param_3,*(undefined4 **)(param_2 + 0x74));
  *param_5 = 200;
  FUN_0040e738(0,0,*param_5,&local_18.left,0);
  format = 0x410;
  lprc = &local_18;
  cchText = -1;
  lpchText = FUN_00403e6c((undefined *)*param_3);
  piVar1 = (int *)FUN_0043e020(param_1);
  hdc = (HDC)FUN_00417a58(piVar1);
  DrawTextA(hdc,lpchText,cchText,lprc,format);
  *param_4 = (local_18.bottom - local_18.top) + 0xc;
  return;
}


