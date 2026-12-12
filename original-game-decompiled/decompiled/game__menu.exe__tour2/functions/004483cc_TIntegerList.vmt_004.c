
/* ==== TIntegerList.vmt_004 @ 004483cc ==== 
 * signature: undefined TIntegerList.vmt_004(void)
 * body: 004483cc-00448425
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  
  TDataObject_vmt_004(param_1,param_2);
  FUN_00448698((int)param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TIntegerList_vmt_000_004479fc);
  iVar1 = FUN_004486a8(iVar1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00403000(param_2,(int)&PTR_TIntegerList_vmt_000_004479fc);
      uVar3 = FUN_00448428(iVar2,iVar4);
      FUN_0044868c((int)param_1,uVar3);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


