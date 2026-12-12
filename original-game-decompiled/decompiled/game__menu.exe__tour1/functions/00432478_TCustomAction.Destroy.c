
/* ==== TCustomAction.Destroy @ 00432478 ==== 
 * signature: undefined TCustomAction.Destroy(void)
 * body: 00432478-004324ac
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint extraout_EDX;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x1b]);
  FUN_00402e80((int *)piVar1[0x1c]);
  func_0x00431e58(piVar1,extraout_EDX & 0xfffffffc);
  if ('\0' < (char)extraout_EDX) {
    FUN_004031bc(piVar1);
  }
  return;
}


