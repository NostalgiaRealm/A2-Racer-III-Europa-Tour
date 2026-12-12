
/* ==== TGarage.vmt_004 @ 0046b544 ==== 
 * signature: undefined TGarage.vmt_004(void)
 * body: 0046b544-0046b584
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGarage_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TGarage_vmt_000_0046afb8);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403010(param_2,(int)&PTR_TGarage_vmt_000_0046afb8);
  param_1[2] = *(int *)(iVar1 + 8);
  return;
}


