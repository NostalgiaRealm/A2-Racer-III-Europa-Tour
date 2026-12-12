
/* ==== TTuneUp.vmt_004 @ 0046fac8 ==== 
 * signature: undefined TTuneUp.vmt_004(void)
 * body: 0046fac8-0046fb56
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTuneUp_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  FUN_00402a64((byte *)(param_1 + 1),(byte *)(iVar1 + 4),0x20);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  param_1[10] = *(int *)(iVar1 + 0x28);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  param_1[0xb] = *(int *)(iVar1 + 0x2c);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  param_1[0xc] = *(int *)(iVar1 + 0x30);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  param_1[0xd] = *(int *)(iVar1 + 0x34);
  FUN_00403010(param_2,(int)&PTR_TDataObject_vmt_000_0046f8b8);
  param_1[0xe] = *(int *)(iVar1 + 0x38);
  return;
}


