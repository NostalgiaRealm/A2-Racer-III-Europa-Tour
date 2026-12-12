
/* ==== TGameMenuScreen.ContextHelpGetHelp @ 00452ba8 ==== 
 * signature: undefined __register TGameMenuScreen.ContextHelpGetHelp(int param_1, int param_2, int * param_3, uint * param_4, undefined4 * param_5)
 * body: 00452ba8-00452c28
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TGameMenuScreen_ContextHelpGetHelp
               (int param_1,int param_2,int *param_3,uint *param_4,undefined4 *param_5)

{
  LPCSTR lpchText;
  int *piVar1;
  HDC hdc;
  uint uVar2;
  uint uVar3;
  int cchText;
  tagRECT *lprc;
  UINT format;
  tagRECT local_18;
  int local_8;
  
  local_8 = param_2;
  FUN_00403a90(param_3,*(undefined4 **)(param_2 + 0x74));
  *param_5 = 200;
  FUN_0040e748(0,0,*param_5,&local_18.left,0);
  format = 0x410;
  lprc = &local_18;
  cchText = -1;
  lpchText = FUN_00403e7c((undefined *)*param_3);
  piVar1 = (int *)FUN_0043e030(param_1);
  hdc = (HDC)FUN_00417a68(piVar1);
  DrawTextA(hdc,lpchText,cchText,lprc,format);
  uVar2 = local_18.bottom - local_18.top;
  if (SBORROW4(local_18.bottom,local_18.top)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  uVar3 = uVar2 + 0xc;
  if (SCARRY4(uVar2,0xc)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  *param_4 = uVar3;
  return;
}


