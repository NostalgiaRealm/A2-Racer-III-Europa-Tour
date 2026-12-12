
/* ==== TScrollingWinControl.Destroy @ 0043bec0 ==== 
 * signature: undefined __register TScrollingWinControl.Destroy(int * param_1, char param_2)
 * body: 0043bec0-0043befa
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TScrollingWinControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0x7b]);
  FUN_00402e70((int *)piVar1[0x7c]);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


