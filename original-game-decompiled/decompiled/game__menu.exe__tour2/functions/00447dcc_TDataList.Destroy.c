
/* ==== TDataList.Destroy @ 00447dcc ==== 
 * signature: undefined TDataList.Destroy(void)
 * body: 00447dcc-00447e04
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00448114((int)piVar1,extraout_EDX,extraout_ECX);
  FUN_00402e70((int *)piVar1[2]);
  piVar1[2] = 0;
  TDataObject_Destroy(piVar1,(byte)extraout_EDX & 0xfc);
  if ('\0' < (char)(byte)extraout_EDX) {
    FUN_004031ac(piVar1);
  }
  return;
}


