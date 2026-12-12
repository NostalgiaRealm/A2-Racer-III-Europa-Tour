
/* ==== TFiler.Destroy @ 00411690 ==== 
 * signature: undefined __register TFiler.Destroy(int * param_1, char param_2)
 * body: 00411690-004116b7
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFiler_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if (piVar1[2] != 0) {
    FUN_004026c4(piVar1[2]);
  }
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


