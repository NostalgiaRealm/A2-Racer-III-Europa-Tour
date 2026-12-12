
/* ==== TBrush.Destroy @ 00416e94 ==== 
 * signature: undefined TBrush.Destroy(void)
 * body: 00416e94-00416eb9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBrush_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00415d78(DAT_00476684,(undefined4 *)piVar1[3]);
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


