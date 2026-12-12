
/* ==== FUN_00469fc8 @ 00469fc8 ==== 
 * signature: undefined __register FUN_00469fc8(undefined4 param_1)
 * body: 00469fc8-0046a047;0046a0d0-0046a0f1
 */

void FUN_00469fc8(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined4 local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar1 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x11c) + 0x14) != 0) {
    puStack_28 = (undefined1 *)0x46a004;
    FUN_0044997c(DAT_004759a0);
    pcVar1 = pcStack_1c;
  }
  pcStack_1c = pcVar1;
  pcStack_2c = thunk_FUN_004032c8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"Current.rcr");
  FUN_0044e154(*(undefined4 *)PTR_DAT_00473d78,local_c);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x46a0dc;
  FUN_0044e008(*(int *)PTR_DAT_00473d78);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046a0f9;
  pcStack_20 = (code *)0x46a0f1;
  FUN_00403a2c((int *)&local_c);
  return;
}


