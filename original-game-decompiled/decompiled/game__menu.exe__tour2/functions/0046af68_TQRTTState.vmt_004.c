
/* ==== TQRTTState.vmt_004 @ 0046af68 ==== 
 * signature: undefined __register TQRTTState.vmt_004(int * param_1, int * param_2)
 * body: 0046af68-0046afc9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TQRTTState_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a428);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 4);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a428);
  *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)(iVar1 + 5);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a428);
  param_1[2] = *(int *)(iVar1 + 8);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a428);
  param_1[3] = *(int *)(iVar1 + 0xc);
  return;
}


