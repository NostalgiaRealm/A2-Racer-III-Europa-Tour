
/* ==== FUN_0044b5b0 @ 0044b5b0 ==== 
 * signature: undefined FUN_0044b5b0(void)
 * body: 0044b5b0-0044b611
 */

void FUN_0044b5b0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44b5c4;
  FUN_00403e5c((int)param_2);
  puStack_18 = &UNK_0044b62f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x44b5e1;
  puStack_14 = &stack0xfffffffc;
  piVar1 = FUN_00446c1c((int *)&PTR_TSafeIniFile_vmt_000_0044af58,'\x01',param_2);
  puStack_24 = &UNK_0044b612;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  (**(code **)(*param_1 + 4))(param_1,piVar1);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_0044b619;
  puStack_24 = (undefined *)0x44b611;
  FUN_00402e70(piVar1);
  return;
}


