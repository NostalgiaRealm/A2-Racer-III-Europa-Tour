
/* ==== TBasicActionLink.Destroy @ 00414574 ==== 
 * signature: undefined TBasicActionLink.Destroy(void)
 * body: 00414574-004145a6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBasicActionLink_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if (piVar1[3] != 0) {
    FUN_0041475c(piVar1[3],(int)piVar1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


