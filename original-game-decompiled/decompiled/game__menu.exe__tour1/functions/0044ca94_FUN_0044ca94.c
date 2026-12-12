
/* ==== FUN_0044ca94 @ 0044ca94 ==== 
 * signature: undefined __register FUN_0044ca94(int param_1)
 * body: 0044ca94-0044cb32;0044cbe7-0044cbf0;0044cc1b-0044cc35
 */

void FUN_0044ca94(int param_1)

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
  pcStack_28 = thunk_FUN_004034e0;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  pcStack_34 = thunk_FUN_004032d8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    uVar1 = 0xffff;
    puStackY_40 = (undefined1 *)0x44cae9;
    puStack_30 = &stack0xfffffffc;
    FUN_00403d04((int *)&local_10,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cc4c);
    puStackY_40 = (undefined1 *)0x44caf8;
    local_c = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_0040e020,'\x01',local_10,uVar1);
    pcStackY_44 = thunk_FUN_004034e0;
    uStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_48;
    puStackY_40 = &stack0xfffffffc;
    FUN_00410fc8(local_c,*(undefined4 *)(local_8 + 0x30),*(int *)(local_8 + 0x2c));
    *in_FS_OFFSET = uStackY_48;
    puStackY_40 = &DAT_0044cb3a;
    pcStackY_44 = (code *)0x44cb32;
    FUN_00402e80(local_c);
    return;
  }
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = local_2c;
  pcStack_24 = FUN_0044cc3d;
  pcStack_28 = (code *)0x44cc35;
  FUN_00403a60(&local_14,2);
  return;
}


