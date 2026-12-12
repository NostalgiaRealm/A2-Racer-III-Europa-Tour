
/* ==== TCustomAction.Destroy @ 00432468 ==== 
 * signature: undefined TCustomAction.Destroy(void)
 * body: 00432468-0043249c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint extraout_EDX;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0x1b]);
  FUN_00402e70((int *)piVar1[0x1c]);
  func_0x00431e48(piVar1,extraout_EDX & 0xfffffffc);
  if ('\0' < (char)extraout_EDX) {
    FUN_004031ac(piVar1);
  }
  return;
}


