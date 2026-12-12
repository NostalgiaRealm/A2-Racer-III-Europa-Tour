
/* ==== FUN_0044b6d4 @ 0044b6d4 ==== 
 * signature: undefined FUN_0044b6d4(void)
 * body: 0044b6d4-0044b735
 */

void FUN_0044b6d4(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44b6e8;
  FUN_00403e6c((int)param_2);
  puStack_18 = &UNK_0044b753;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x44b705;
  puStack_14 = &stack0xfffffffc;
  piVar1 = FUN_00446c2c((int *)&PTR_TSafeIniFile_vmt_000_0044b06c,'\x01',param_2);
  puStack_24 = &UNK_0044b736;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  (**(code **)(*param_1 + 4))(param_1,piVar1);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_0044b73d;
  puStack_24 = (undefined *)0x44b735;
  FUN_00402e80(piVar1);
  return;
}


