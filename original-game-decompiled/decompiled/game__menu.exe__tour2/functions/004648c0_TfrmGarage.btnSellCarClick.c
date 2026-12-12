
/* ==== TfrmGarage.btnSellCarClick @ 004648c0 ==== 
 * signature: undefined __register TfrmGarage.btnSellCarClick(int param_1)
 * body: 004648c0-0046497e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnSellCarClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,0);
  iVar1 = FUN_0046fa74(iVar1,0);
  if (*(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x37c) < *(int *)(iVar1 + 0x48)) {
    iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x380) + 4));
    if (iVar1 == 1) {
      FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0xc),*PTR_DAT_00474070,1);
      return;
    }
  }
  iVar1 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x98),*PTR_DAT_00473eec,1);
  if (iVar1 == 6) {
    FUN_00464820(param_1,*(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x37c));
    iVar1 = FUN_004646dc(param_1);
    FUN_00448154(*(int *)(*(int *)(param_1 + 0x380) + 4),iVar1);
    *(undefined1 *)(param_1 + 0x398) = 0;
    FUN_004646e8(param_1,0);
    FUN_00464dcc(param_1);
  }
  return;
}


