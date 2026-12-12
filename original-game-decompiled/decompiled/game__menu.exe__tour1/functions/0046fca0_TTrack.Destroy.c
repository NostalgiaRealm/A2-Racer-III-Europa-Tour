
/* ==== TTrack.Destroy @ 0046fca0 ==== 
 * signature: undefined TTrack.Destroy(void)
 * body: 0046fca0-0046fcde
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTrack_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x1c]);
  piVar1[0x1c] = 0;
  FUN_00402e80((int *)piVar1[0x1d]);
  piVar1[0x1d] = 0;
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


