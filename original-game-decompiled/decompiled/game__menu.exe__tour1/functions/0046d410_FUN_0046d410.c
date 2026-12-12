
/* ==== FUN_0046d410 @ 0046d410 ==== 
 * signature: undefined __register FUN_0046d410(int * param_1, undefined * param_2)
 * body: 0046d410-0046d48f
 */

void FUN_0046d410(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46d424;
  FUN_00403e6c((int)param_2);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x46d446;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_004478d0,'\x01',param_2,0xffff);
  pcStackY_28 = thunk_FUN_004034e0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  param_1[1] = 0x52435203;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00408e68();
  *(double *)(param_1 + 0xd) = (double)in_ST0;
  (**(code **)(*param_1 + 8))(param_1,piVar1);
  FUN_0046d51c((int)param_1,0);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0046d497;
  pcStackY_28 = (code *)0x46d48f;
  FUN_00402e80(piVar1);
  return;
}


