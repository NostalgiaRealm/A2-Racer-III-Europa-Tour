
/* ==== TRacerResults.vmt_004 @ 0046b4f8 ==== 
 * signature: undefined __register TRacerResults.vmt_004(int * param_1, int * param_2)
 * body: 0046b4f8-0046b575
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRacerResults_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a4fc);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 4);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a4fc);
  param_1[2] = *(int *)(iVar1 + 8);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a4fc);
  param_1[3] = *(int *)(iVar1 + 0xc);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a4fc);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 0x10);
  FUN_00403000(param_2,(int)&PTR_TDataObject_vmt_000_0046a4fc);
  FUN_00402a64((byte *)((int)param_1 + 0x12),(byte *)(iVar1 + 0x12),0x20);
  return;
}


