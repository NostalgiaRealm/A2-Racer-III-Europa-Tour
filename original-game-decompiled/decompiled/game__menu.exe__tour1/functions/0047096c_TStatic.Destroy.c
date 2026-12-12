
/* ==== TStatic.Destroy @ 0047096c ==== 
 * signature: undefined TStatic.Destroy(void)
 * body: 0047096c-00470a0f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStatic_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  uint uVar2;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[1]);
  piVar1[1] = 0;
  FUN_00402e80((int *)piVar1[2]);
  piVar1[2] = 0;
  FUN_00402e80((int *)piVar1[8]);
  piVar1[8] = 0;
  FUN_00402e80((int *)piVar1[9]);
  piVar1[9] = 0;
  FUN_00402e80((int *)piVar1[10]);
  piVar1[10] = 0;
  FUN_00402e80((int *)piVar1[0xb]);
  piVar1[0xb] = 0;
  FUN_00402e80((int *)piVar1[0xc]);
  piVar1[0xc] = 0;
  uVar2 = 0;
  do {
    FUN_00402e80((int *)piVar1[(uVar2 & 0x7f) + 3]);
    piVar1[(uVar2 & 0x7f) + 3] = 0;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x03');
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


