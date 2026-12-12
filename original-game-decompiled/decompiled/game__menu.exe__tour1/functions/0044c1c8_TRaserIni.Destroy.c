
/* ==== TRaserIni.Destroy @ 0044c1c8 ==== 
 * signature: undefined TRaserIni.Destroy(void)
 * body: 0044c1c8-0044c1f9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TRaserIni_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[4]);
  piVar1[4] = 0;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


