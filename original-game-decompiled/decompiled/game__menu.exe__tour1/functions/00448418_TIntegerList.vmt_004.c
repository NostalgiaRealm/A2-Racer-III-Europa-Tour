
/* ==== TIntegerList.vmt_004 @ 00448418 ==== 
 * signature: undefined TIntegerList.vmt_004(void)
 * body: 00448418-0044847a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_004486fc((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TIntegerList_vmt_000_00447a0c);
  uVar2 = FUN_0044870c(iVar1);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)(uVar2 - 1)) {
    iVar1 = 0;
    do {
      iVar3 = FUN_00403010(param_2,(int)&PTR_TIntegerList_vmt_000_00447a0c);
      uVar4 = FUN_0044847c(iVar3,iVar1);
      FUN_004486f0((int)param_1,uVar4);
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


