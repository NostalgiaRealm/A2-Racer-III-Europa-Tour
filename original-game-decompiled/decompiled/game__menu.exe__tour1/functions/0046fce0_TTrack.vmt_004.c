
/* ==== TTrack.vmt_004 @ 0046fce0 ==== 
 * signature: undefined __register TTrack.vmt_004(int * param_1, int * param_2)
 * body: 0046fce0-0046fd73
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTrack_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TTrack_vmt_000_0046f854);
  FUN_00402a64((byte *)(param_1 + 1),(byte *)(iVar1 + 4),0x20);
  FUN_00403010(param_2,(int)&PTR_TTrack_vmt_000_0046f854);
  FUN_00402a64((byte *)(param_1 + 0xb),(byte *)(iVar1 + 0x2c),0x20);
  FUN_00403010(param_2,(int)&PTR_TTrack_vmt_000_0046f854);
  FUN_00402a64((byte *)((int)param_1 + 0x4d),(byte *)(iVar1 + 0x4d),0x20);
  FUN_00403010(param_2,(int)&PTR_TTrack_vmt_000_0046f854);
  (**(code **)(*(int *)param_1[0x1c] + 8))((int *)param_1[0x1c],*(undefined4 *)(iVar1 + 0x70));
  FUN_00403010(param_2,(int)&PTR_TTrack_vmt_000_0046f854);
  (**(code **)(*(int *)param_1[0x1d] + 8))((int *)param_1[0x1d],*(undefined4 *)(iVar1 + 0x74));
  return;
}


