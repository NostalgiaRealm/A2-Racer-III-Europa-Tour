
/* ==== TObject.Destroy @ 00402e60 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00402e60-00402e6e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


