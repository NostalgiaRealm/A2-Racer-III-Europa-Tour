
/* ==== TDaviGraphicGrid.vmt_088 @ 00451b94 ==== 
 * signature: undefined __register TDaviGraphicGrid.vmt_088(int * param_1)
 * body: 00451b94-00451bea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicGrid_vmt_088(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  FUN_004518c8(param_1);
  TCanvas_set_Font(param_1[0x45]);
  iVar3 = param_1[0x4e];
  while( true ) {
    if (param_1[0x48] <= iVar3) {
      return;
    }
    iVar1 = FUN_00451d80(param_1);
    uVar2 = iVar1 + param_1[0x4e];
    if (SCARRY4(iVar1,param_1[0x4e])) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if ((int)uVar2 <= iVar3) break;
    uVar2 = FUN_00451918(param_1,iVar3);
    bVar4 = SCARRY4(iVar3,1);
    iVar3 = iVar3 + 1;
    if (bVar4) {
      thunk_FUN_00402738(uVar2);
    }
  }
  return;
}


