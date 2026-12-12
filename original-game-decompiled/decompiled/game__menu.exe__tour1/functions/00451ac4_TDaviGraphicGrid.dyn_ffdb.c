
/* ==== TDaviGraphicGrid.dyn_ffdb @ 00451ac4 ==== 
 * signature: undefined TDaviGraphicGrid.dyn_ffdb(void)
 * body: 00451ac4-00451b12
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicGrid_dyn_ffdb
               (int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined1 uVar2;
  uint extraout_ECX;
  int iVar3;
  int extraout_EDX;
  
  uVar2 = (undefined1)param_3;
  if ((param_3 & 8) != 0) {
    uVar1 = param_4 / param_1[0x4d];
    iVar3 = uVar1 + param_1[0x4e];
    if (SCARRY4(uVar1,param_1[0x4e])) {
      thunk_FUN_00402738(uVar1);
      iVar3 = extraout_EDX;
    }
    TDaviGraphicGrid_set_Row(param_1,iVar3);
    param_3 = extraout_ECX;
  }
  TControl_dyn_ffdb((int)param_1,param_2,CONCAT31((int3)(param_3 >> 8),uVar2),param_4,param_5);
  return;
}


