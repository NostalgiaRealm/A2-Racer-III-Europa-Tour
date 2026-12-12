
/* ==== TStrings.vmt_008 @ 0040fbc4 ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0040fbc4-0040fc1c;0040fc24-0040fc31
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x40fbdb;
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TPersistent_vmt_000_0040dd30);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40fbe7;
    FUN_0040fc34(param_1);
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40fc2e;
    pcStack_14 = (code *)0x40fc1c;
    FUN_0040fcf0(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40fc2e;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


