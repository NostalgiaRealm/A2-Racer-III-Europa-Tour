
/* ==== TBooleanList.vmt_004 @ 004487c0 ==== 
 * signature: undefined TBooleanList.vmt_004(void)
 * body: 004487c0-00448822
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_00448aa4((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TBooleanList_vmt_000_00447a78);
  uVar2 = FUN_00448ab4(iVar1);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar1 = 0;
    do {
      iVar3 = FUN_00403010(param_2,(int)&PTR_TBooleanList_vmt_000_00447a78);
      uVar4 = FUN_00448824(iVar3,iVar1);
      FUN_00448a98((int)param_1,uVar4);
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


