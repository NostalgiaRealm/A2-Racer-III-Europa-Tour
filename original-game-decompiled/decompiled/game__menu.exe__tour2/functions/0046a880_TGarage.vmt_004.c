
/* ==== TGarage.vmt_004 @ 0046a880 ==== 
 * signature: undefined __register TGarage.vmt_004(int * param_1, int * param_2)
 * body: 0046a880-0046a8c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGarage_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TGarage_vmt_000_0046a2f4);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403000(param_2,(int)&PTR_TGarage_vmt_000_0046a2f4);
  param_1[2] = *(int *)(iVar1 + 8);
  return;
}


