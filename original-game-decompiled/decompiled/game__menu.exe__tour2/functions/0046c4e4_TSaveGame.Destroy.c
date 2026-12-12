
/* ==== TSaveGame.Destroy @ 0046c4e4 ==== 
 * signature: undefined TSaveGame.Destroy(void)
 * body: 0046c4e4-0046c540
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSaveGame_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0xf]);
  FUN_00402e70((int *)piVar1[0x10]);
  FUN_00402e70((int *)piVar1[0x11]);
  FUN_00402e70((int *)piVar1[0x12]);
  FUN_00402e70((int *)piVar1[0x13]);
  FUN_00402e70((int *)piVar1[0x14]);
  FUN_00402e70((int *)piVar1[0x15]);
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


