
/* ==== FUN_00451e58 @ 00451e58 ==== 
 * signature: undefined FUN_00451e58(void)
 * body: 00451e58-00451eb9
 */

void FUN_00451e58(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_EDX;
  
  if (param_2 < param_1[0x4e]) {
    TDaviGraphicGrid_set_TopRow(param_1,param_2);
    return;
  }
  iVar1 = FUN_00451d80(param_1);
  uVar2 = iVar1 + param_1[0x4e];
  if (SCARRY4(iVar1,param_1[0x4e])) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  uVar3 = uVar2 - 1;
  if (SBORROW4(uVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
  }
  if ((int)uVar3 < param_2) {
    uVar2 = FUN_00451d80(param_1);
    iVar1 = param_2 - uVar2;
    if (SBORROW4(param_2,uVar2)) {
      uVar2 = thunk_FUN_00402738(uVar2);
      iVar1 = extraout_EDX;
    }
    if (SCARRY4(iVar1,1)) {
      thunk_FUN_00402738(uVar2);
    }
    TDaviGraphicGrid_set_TopRow(param_1);
  }
  return;
}


