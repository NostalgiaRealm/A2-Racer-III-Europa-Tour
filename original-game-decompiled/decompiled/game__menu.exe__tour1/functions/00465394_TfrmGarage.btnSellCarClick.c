
/* ==== TfrmGarage.btnSellCarClick @ 00465394 ==== 
 * signature: undefined __register TfrmGarage.btnSellCarClick(int param_1)
 * body: 00465394-00465460
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnSellCarClick(int param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,0);
  iVar1 = FUN_004707e4(iVar1,0);
  uVar2 = *(uint *)(iVar1 + 0x48);
  iVar1 = *(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x37c);
  if (SCARRY4(*(int *)(param_1 + 0x374),*(int *)(param_1 + 0x37c))) {
    uVar2 = thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX;
  }
  if (iVar1 < (int)uVar2) {
    iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x380) + 4));
    if (iVar1 == 1) {
      FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0xc),*PTR_DAT_00475070,1);
      return;
    }
  }
  iVar1 = FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x98),*PTR_DAT_00474eec,1);
  if (iVar1 == 6) {
    iVar1 = *(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x37c);
    if (SCARRY4(*(int *)(param_1 + 0x374),*(int *)(param_1 + 0x37c))) {
      thunk_FUN_00402738(6);
      iVar1 = extraout_EDX_00;
    }
    FUN_004652f4(param_1,iVar1);
    iVar1 = FUN_004651ac(param_1);
    FUN_004481a0(*(int *)(*(int *)(param_1 + 0x380) + 4),iVar1);
    *(undefined1 *)(param_1 + 0x398) = 0;
    FUN_004651b8(param_1,0);
    FUN_00465900(param_1);
  }
  return;
}


