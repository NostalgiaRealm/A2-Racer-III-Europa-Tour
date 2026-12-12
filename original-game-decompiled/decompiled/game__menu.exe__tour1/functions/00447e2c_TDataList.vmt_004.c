
/* ==== TDataList.vmt_004 @ 00447e2c ==== 
 * signature: undefined TDataList.vmt_004(void)
 * body: 00447e2c-00447ea6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_00448158((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_004479a0);
  uVar2 = FUN_00448198(iVar1);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar1 = 0;
    do {
      piVar3 = (int *)(**(code **)param_1[1])((undefined4 *)param_1[1],1);
      iVar4 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_004479a0);
      uVar5 = FUN_00447ea8(iVar4,iVar1);
      (**(code **)(*piVar3 + 4))(piVar3,uVar5);
      FUN_00448030((int)param_1,piVar3);
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


