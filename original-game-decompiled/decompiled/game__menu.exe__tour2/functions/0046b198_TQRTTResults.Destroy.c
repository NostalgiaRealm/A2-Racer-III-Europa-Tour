
/* ==== TQRTTResults.Destroy @ 0046b198 ==== 
 * signature: undefined TQRTTResults.Destroy(void)
 * body: 0046b198-0046b1e4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TQRTTResults_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[9]);
  FUN_00402e70((int *)piVar1[10]);
  FUN_00402e70((int *)piVar1[0xb]);
  FUN_00402e70((int *)piVar1[0xc]);
  FUN_00402e70((int *)piVar1[0xd]);
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


