
/* ==== TScrollingWinControl.Destroy @ 0043bed0 ==== 
 * signature: undefined __register TScrollingWinControl.Destroy(int * param_1, char param_2)
 * body: 0043bed0-0043bf0a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TScrollingWinControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x7b]);
  FUN_00402e80((int *)piVar1[0x7c]);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


