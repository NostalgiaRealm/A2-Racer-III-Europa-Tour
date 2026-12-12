
/* ==== FUN_0044b524 @ 0044b524 ==== 
 * signature: undefined __register FUN_0044b524(undefined4 * param_1, undefined4 * param_2)
 * body: 0044b524-0044b584
 */

void FUN_0044b524(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44b538;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x44b555;
  puStack_14 = &stack0xfffffffc;
  piVar1 = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',param_2);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)*param_1)(param_1,piVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044b58c;
  pcStack_24 = (code *)0x44b584;
  FUN_00402e70(piVar1);
  return;
}


