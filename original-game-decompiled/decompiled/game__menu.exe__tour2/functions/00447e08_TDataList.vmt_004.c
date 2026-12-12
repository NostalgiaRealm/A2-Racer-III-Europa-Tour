
/* ==== TDataList.vmt_004 @ 00447e08 ==== 
 * signature: undefined TDataList.vmt_004(void)
 * body: 00447e08-00447e79
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar5;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_00448114((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_00447990);
  iVar1 = FUN_0044814c(iVar1);
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      piVar2 = (int *)(**(code **)param_1[1])((undefined4 *)param_1[1],1);
      iVar3 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_00447990);
      uVar4 = FUN_00447e7c(iVar3,iVar5);
      (**(code **)(*piVar2 + 4))(piVar2,uVar4);
      FUN_00447ff4((int)param_1,piVar2);
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


