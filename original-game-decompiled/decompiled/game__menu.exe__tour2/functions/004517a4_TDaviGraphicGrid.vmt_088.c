
/* ==== TDaviGraphicGrid.vmt_088 @ 004517a4 ==== 
 * signature: undefined TDaviGraphicGrid.vmt_088(void)
 * body: 004517a4-004517ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicGrid_vmt_088(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0045151c(param_1);
  TCanvas_set_Font(param_1[0x45]);
  iVar2 = param_1[0x4e];
  while( true ) {
    if (param_1[0x48] <= iVar2) {
      return;
    }
    iVar1 = FUN_00451970(param_1);
    if (iVar1 + param_1[0x4e] <= iVar2) break;
    FUN_0045156c(param_1,iVar2);
    iVar2 = iVar2 + 1;
  }
  return;
}


