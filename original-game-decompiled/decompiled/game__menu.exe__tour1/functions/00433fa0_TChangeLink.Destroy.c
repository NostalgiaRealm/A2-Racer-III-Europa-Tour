
/* ==== TChangeLink.Destroy @ 00433fa0 ==== 
 * signature: undefined TChangeLink.Destroy(void)
 * body: 00433fa0-00433fd2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TChangeLink_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_004336d0(piVar1[1],(int)piVar1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


