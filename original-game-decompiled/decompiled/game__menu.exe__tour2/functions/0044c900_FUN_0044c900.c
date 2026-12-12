
/* ==== FUN_0044c900 @ 0044c900 ==== 
 * signature: undefined __register FUN_0044c900(int param_1)
 * body: 0044c900-0044c99e;0044ca53-0044ca5c;0044ca87-0044caa1
 */

void FUN_0044c900(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_48;
  code *pcStackY_44;
  undefined1 *puStackY_40;
  ushort uVar1;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 local_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined *local_10;
  int *local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_30 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004034d0;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  pcStack_34 = thunk_FUN_004032c8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    uVar1 = 0xffff;
    puStackY_40 = (undefined1 *)0x44c955;
    puStack_30 = &stack0xfffffffc;
    FUN_00403cf4((int *)&local_10,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cab8);
    puStackY_40 = (undefined1 *)0x44c964;
    local_c = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',local_10,uVar1);
    pcStackY_44 = thunk_FUN_004034d0;
    uStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_48;
    puStackY_40 = &stack0xfffffffc;
    FUN_00410fb8(local_c,*(undefined4 *)(local_8 + 0x30),*(int *)(local_8 + 0x2c));
    *in_FS_OFFSET = uStackY_48;
    puStackY_40 = &DAT_0044c9a6;
    pcStackY_44 = (code *)0x44c99e;
    FUN_00402e70(local_c);
    return;
  }
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = local_2c;
  pcStack_24 = FUN_0044caa9;
  pcStack_28 = (code *)0x44caa1;
  FUN_00403a50(&local_14,2);
  return;
}


