
/* ==== TRacerResults.vmt_004 @ 0046c1e8 ==== 
 * signature: undefined __register TRacerResults.vmt_004(int * param_1, int * param_2)
 * body: 0046c1e8-0046c265
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRacerResults_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b1c0);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 4);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b1c0);
  param_1[2] = *(int *)(iVar1 + 8);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b1c0);
  param_1[3] = *(int *)(iVar1 + 0xc);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b1c0);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 0x10);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046b1c0);
  FUN_00402a64((byte *)((int)param_1 + 0x12),(byte *)(iVar1 + 0x12),0x20);
  return;
}


