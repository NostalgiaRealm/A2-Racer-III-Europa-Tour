
/* ==== TBrush.Destroy @ 00416e84 ==== 
 * signature: undefined TBrush.Destroy(void)
 * body: 00416e84-00416ea9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBrush_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00415d68(DAT_00475684,(undefined4 *)piVar1[3]);
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


