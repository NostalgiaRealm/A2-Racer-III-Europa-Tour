
/* ==== TMenuIni.Destroy @ 0044b7a4 ==== 
 * signature: undefined TMenuIni.Destroy(void)
 * body: 0044b7a4-0044b7d5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenuIni_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[6]);
  piVar1[6] = 0;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


