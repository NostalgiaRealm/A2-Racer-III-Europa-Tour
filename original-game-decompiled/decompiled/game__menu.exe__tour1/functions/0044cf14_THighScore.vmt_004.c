
/* ==== THighScore.vmt_004 @ 0044cf14 ==== 
 * signature: undefined THighScore.vmt_004(void)
 * body: 0044cf14-0044cf6b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScore_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0044cdb0);
  FUN_00402a64((byte *)(param_1 + 1),(byte *)(iVar1 + 4),0x20);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0044cdb0);
  *(undefined2 *)((int)param_1 + 0x25) = *(undefined2 *)(iVar1 + 0x25);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0044cdb0);
  param_1[10] = *(int *)(iVar1 + 0x28);
  return;
}


