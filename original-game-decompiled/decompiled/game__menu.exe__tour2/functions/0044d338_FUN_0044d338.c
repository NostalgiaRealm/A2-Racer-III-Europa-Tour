
/* ==== FUN_0044d338 @ 0044d338 ==== 
 * signature: undefined __register FUN_0044d338(int * param_1, undefined * param_2)
 * body: 0044d338-0044d39b
 */

void FUN_0044d338(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44d34c;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x44d36b;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_004478c0,'\x01',param_2,0);
  pcStackY_28 = thunk_FUN_004034d0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0xc))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0044d3a3;
  pcStackY_28 = (code *)0x44d39b;
  FUN_00402e70(piVar1);
  return;
}


