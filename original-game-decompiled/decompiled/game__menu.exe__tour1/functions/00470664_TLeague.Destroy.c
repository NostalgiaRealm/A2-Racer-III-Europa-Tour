
/* ==== TLeague.Destroy @ 00470664 ==== 
 * signature: undefined TLeague.Destroy(void)
 * body: 00470664-004706ed
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLeague_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  uint uVar2;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[1]);
  piVar1[1] = 0;
  FUN_00402e80((int *)piVar1[2]);
  piVar1[2] = 0;
  FUN_00402e80((int *)piVar1[3]);
  piVar1[3] = 0;
  FUN_00402e80((int *)piVar1[4]);
  piVar1[4] = 0;
  FUN_00402e80((int *)piVar1[5]);
  piVar1[5] = 0;
  uVar2 = 0;
  do {
    FUN_00402e80((int *)piVar1[(uVar2 & 0x7f) + 6]);
    piVar1[(uVar2 & 0x7f) + 6] = 0;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\n');
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


