
/* ==== TRaserIni.Destroy @ 0044c068 ==== 
 * signature: undefined TRaserIni.Destroy(void)
 * body: 0044c068-0044c099
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TRaserIni_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[4]);
  piVar1[4] = 0;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


