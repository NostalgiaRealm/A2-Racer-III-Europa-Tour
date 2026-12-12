
/* ==== TDaviGraphicGrid.Destroy @ 004514bc ==== 
 * signature: undefined TDaviGraphicGrid.Destroy(void)
 * body: 004514bc-00451519
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicGrid_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[0x47]);
  piVar1[0x47] = 0;
  FUN_00402e70((int *)piVar1[0x50]);
  piVar1[0x50] = 0;
  FUN_00402e70((int *)piVar1[0x51]);
  piVar1[0x51] = 0;
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


