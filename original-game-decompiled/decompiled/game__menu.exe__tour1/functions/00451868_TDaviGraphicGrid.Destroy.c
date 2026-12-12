
/* ==== TDaviGraphicGrid.Destroy @ 00451868 ==== 
 * signature: undefined TDaviGraphicGrid.Destroy(void)
 * body: 00451868-004518c5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicGrid_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[0x47]);
  piVar1[0x47] = 0;
  FUN_00402e80((int *)piVar1[0x50]);
  piVar1[0x50] = 0;
  FUN_00402e80((int *)piVar1[0x51]);
  piVar1[0x51] = 0;
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


