
/* ==== TGarageCar.vmt_004 @ 0046a740 ==== 
 * signature: undefined TGarageCar.vmt_004(void)
 * body: 0046a740-0046a796
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGarageCar_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a28c);
  param_1[1] = *(int *)(iVar1 + 4);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a28c);
  param_1[2] = *(int *)(iVar1 + 8);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(iVar1 + 0xc);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a28c);
  *(undefined2 *)((int)param_1 + 0xd) = *(undefined2 *)(iVar1 + 0xd);
  return;
}


