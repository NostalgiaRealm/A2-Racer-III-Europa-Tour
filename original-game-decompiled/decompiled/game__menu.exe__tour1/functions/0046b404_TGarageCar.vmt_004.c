
/* ==== TGarageCar.vmt_004 @ 0046b404 ==== 
 * signature: undefined TGarageCar.vmt_004(void)
 * body: 0046b404-0046b45a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGarageCar_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046af50);
  param_1[1] = *(int *)(iVar1 + 4);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046af50);
  param_1[2] = *(int *)(iVar1 + 8);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(iVar1 + 0xc);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046af50);
  *(undefined2 *)((int)param_1 + 0xd) = *(undefined2 *)(iVar1 + 0xd);
  return;
}


