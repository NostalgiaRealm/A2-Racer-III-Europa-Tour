
/* ==== TDaviGraphicGrid.dyn_ffdb @ 004516e0 ==== 
 * signature: undefined TDaviGraphicGrid.dyn_ffdb(void)
 * body: 004516e0-00451727
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicGrid_dyn_ffdb
               (int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  uint extraout_ECX;
  
  uVar1 = (undefined1)param_3;
  if ((param_3 & 8) != 0) {
    TDaviGraphicGrid_set_Row(param_1,param_4 / param_1[0x4d] + param_1[0x4e]);
    param_3 = extraout_ECX;
  }
  TControl_dyn_ffdb((int)param_1,param_2,CONCAT31((int3)(param_3 >> 8),uVar1),param_4,param_5);
  return;
}


