
/* ==== FUN_0045b474 @ 0045b474 ==== 
 * signature: undefined __register FUN_0045b474(undefined * param_1, undefined4 param_2)
 * body: 0045b474-0045b4dc
 */

void FUN_0045b474(undefined *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x45b488;
  FUN_00403e5c((int)param_1);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x45b4a7;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',param_1,0);
  pcStackY_28 = thunk_FUN_004034d0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00410f3c(piVar1,param_2,0x38);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0045b4e4;
  pcStackY_28 = (code *)0x45b4dc;
  FUN_00402e70(piVar1);
  return;
}


