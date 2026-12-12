
/* ==== TBooleanList.vmt_004 @ 00448750 ==== 
 * signature: undefined TBooleanList.vmt_004(void)
 * body: 00448750-004487a9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_00448a1c((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TBooleanList_vmt_000_00447a68);
  iVar1 = FUN_00448a2c(iVar1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00403000(param_2,(int)&PTR_TBooleanList_vmt_000_00447a68);
      uVar3 = FUN_004487ac(iVar2,iVar4);
      FUN_00448a10((int)param_1,uVar3);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


