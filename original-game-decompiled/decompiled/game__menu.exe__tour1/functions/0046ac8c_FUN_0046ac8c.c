
/* ==== FUN_0046ac8c @ 0046ac8c ==== 
 * signature: undefined __register FUN_0046ac8c(undefined4 param_1)
 * body: 0046ac8c-0046ad0b;0046ad94-0046adb5
 */

void FUN_0046ac8c(undefined4 param_1)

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
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar1 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x11c) + 0x14) != 0) {
    puStack_28 = (undefined1 *)0x46acc8;
    FUN_00449a34(DAT_004769a0);
    pcVar1 = pcStack_1c;
  }
  pcStack_1c = pcVar1;
  pcStack_2c = thunk_FUN_004032d8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00403d04((int *)&local_c,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"Current.rcr");
  FUN_0044e318(*(undefined4 *)PTR_DAT_00474d78,local_c);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x46ada0;
  FUN_0044e1cc(*(int *)PTR_DAT_00474d78);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046adbd;
  pcStack_20 = (code *)0x46adb5;
  FUN_00403a3c((int *)&local_c);
  return;
}


