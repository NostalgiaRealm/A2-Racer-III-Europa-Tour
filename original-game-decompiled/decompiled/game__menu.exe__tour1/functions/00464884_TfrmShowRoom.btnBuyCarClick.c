
/* ==== TfrmShowRoom.btnBuyCarClick @ 00464884 ==== 
 * signature: undefined TfrmShowRoom.btnBuyCarClick(void)
 * body: 00464884-0046495c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_btnBuyCarClick(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int extraout_EDX_01;
  
  iVar1 = FUN_00464980(param_1,param_2);
  if (*(int *)(param_1 + 0x350) < *(int *)(iVar1 + 0x48)) {
    FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x54),*PTR_DAT_00475070,1);
  }
  else {
    iVar1 = FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x9c),*PTR_DAT_00474eec,1);
    if (iVar1 == 6) {
      uVar2 = FUN_00464980(param_1,extraout_EDX);
      iVar1 = *(int *)(param_1 + 0x350) - *(int *)(uVar2 + 0x48);
      if (SBORROW4(*(int *)(param_1 + 0x350),*(int *)(uVar2 + 0x48))) {
        thunk_FUN_00402738(uVar2);
        iVar1 = extraout_EDX_00;
      }
      FUN_004644d4(param_1,iVar1);
      piVar3 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046af50,'\x01');
      FUN_0046b4e8((int)piVar3,*(undefined2 *)(param_1 + 0x348));
      FUN_00448030(*(int *)(*(int *)(param_1 + 0x354) + 4),piVar3);
      iVar1 = *(int *)(param_1 + 0x354);
      uVar2 = FUN_00448198(*(int *)(iVar1 + 4));
      iVar4 = uVar2 - 1;
      if (SBORROW4(uVar2,1)) {
        thunk_FUN_00402738(uVar2);
        iVar4 = extraout_EDX_01;
      }
      FUN_0046b674(iVar1,iVar4);
    }
  }
  return;
}


