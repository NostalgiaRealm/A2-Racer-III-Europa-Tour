
/* ==== TDaviGraphicGrid.dyn_ffda @ 00451b14 ==== 
 * signature: undefined __register TDaviGraphicGrid.dyn_ffda(int * param_1, byte param_2, undefined4 param_3, int param_4)
 * body: 00451b14-00451b93
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicGrid_dyn_ffda(int *param_1,byte param_2,undefined4 param_3,int param_4)

{
  POINT pt;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  int extraout_EDX;
  RECT local_20;
  LONG local_10;
  LONG local_c;
  byte local_5;
  
  local_5 = param_2;
  FUN_0040e730(param_3,param_4,&local_10);
  (**(code **)(*param_1 + 0x44))(param_1,&local_20);
  pt.y = local_c;
  pt.x = local_10;
  BVar1 = PtInRect(&local_20,pt);
  if (((BVar1 != 0) || ((char)param_1[0x4f] != '\0')) && ((local_5 & 8) != 0)) {
    uVar2 = param_4 / param_1[0x4d];
    iVar3 = uVar2 + param_1[0x4e];
    if (SCARRY4(uVar2,param_1[0x4e])) {
      thunk_FUN_00402738(uVar2);
      iVar3 = extraout_EDX;
    }
    TDaviGraphicGrid_set_Row(param_1,iVar3);
  }
  TControl_dyn_ffda((int)param_1,local_5,param_3,param_4);
  return;
}


