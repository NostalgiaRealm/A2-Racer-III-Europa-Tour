
/* ==== TfrmShowRoom.btnBuyCarClick @ 00463dc4 ==== 
 * signature: undefined TfrmShowRoom.btnBuyCarClick(void)
 * body: 00463dc4-00463e8c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnBuyCarClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00463eb0(param_1,param_2,param_3,param_3);
  if (*(int *)(param_1 + 0x350) < *(int *)(iVar1 + 0x48)) {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x54),*PTR_DAT_00474070,1);
  }
  else {
    iVar1 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x9c),*PTR_DAT_00473eec,1);
    if (iVar1 == 6) {
      iVar1 = FUN_00463eb0(param_1);
      FUN_00463a3c(param_1,*(int *)(param_1 + 0x350) - *(int *)(iVar1 + 0x48));
      piVar2 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a28c,'\x01');
      FUN_0046a824((int)piVar2,*(undefined2 *)(param_1 + 0x348));
      FUN_00447ff4(*(int *)(*(int *)(param_1 + 0x354) + 4),piVar2);
      iVar1 = *(int *)(param_1 + 0x354);
      iVar3 = FUN_0044814c(*(int *)(iVar1 + 4));
      FUN_0046a9b0(iVar1,iVar3 + -1);
    }
  }
  return;
}


