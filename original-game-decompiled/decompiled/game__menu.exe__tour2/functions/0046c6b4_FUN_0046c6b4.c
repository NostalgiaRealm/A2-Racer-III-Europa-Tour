
/* ==== FUN_0046c6b4 @ 0046c6b4 ==== 
 * signature: undefined __register FUN_0046c6b4(int * param_1, undefined * param_2)
 * body: 0046c6b4-0046c733
 */

void FUN_0046c6b4(int *param_1,undefined *param_2)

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
  
  puStack_14 = (undefined1 *)0x46c6c8;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x46c6ea;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_004478c0,'\x01',param_2,0xffff);
  pcStackY_28 = thunk_FUN_004034d0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  param_1[1] = 0x52435203;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00408e58();
  *(double *)(param_1 + 0xd) = (double)in_ST0;
  (**(code **)(*param_1 + 8))(param_1,piVar1);
  FUN_0046c7c0((int)param_1,0);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0046c73b;
  pcStackY_28 = (code *)0x46c733;
  FUN_00402e70(piVar1);
  return;
}


