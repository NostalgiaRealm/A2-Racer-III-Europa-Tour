
/* ==== TCar.Destroy @ 004700a0 ==== 
 * signature: undefined TCar.Destroy(void)
 * body: 004700a0-0047010e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCar_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  uint uVar2;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x26]);
  piVar1[0x26] = 0;
  FUN_00402e80((int *)piVar1[0x1c]);
  piVar1[0x1c] = 0;
  uVar2 = 0;
  do {
    FUN_00402e80((int *)piVar1[(uVar2 & 0x7f) + 0x35]);
    piVar1[(uVar2 & 0x7f) + 0x35] = 0;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x05');
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


