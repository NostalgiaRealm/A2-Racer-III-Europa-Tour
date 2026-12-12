
/* ==== TSettings.vmt_004 @ 0046b688 ==== 
 * signature: undefined __register TSettings.vmt_004(int * param_1, int * param_2)
 * body: 0046b688-0046b748
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSettings_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  param_1[1] = *(int *)(iVar1 + 4);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  param_1[2] = *(int *)(iVar1 + 8);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  param_1[3] = *(int *)(iVar1 + 0xc);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  param_1[4] = *(int *)(iVar1 + 0x10);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar1 + 0x14);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)(iVar1 + 0x15);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)(iVar1 + 0x16);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar1 + 0x18);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b01c);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(iVar1 + 0x19);
  return;
}


