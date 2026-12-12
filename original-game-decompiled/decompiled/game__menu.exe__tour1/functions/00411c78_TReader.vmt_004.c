
/* ==== TReader.vmt_004 @ 00411c78 ==== 
 * signature: undefined __register TReader.vmt_004(int param_1, char * param_2)
 * body: 00411c78-00411d37;00411d4a-00411d50
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_004(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint local_10;
  int *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x411c91;
  local_8 = param_1;
  iVar1 = FUN_00407978(param_2,*(char **)(param_1 + 0x60));
  if ((iVar1 == 0) && (in_stack_0000000c._2_2_ != 0)) {
    puStack_18 = (undefined1 *)0x411cac;
    uVar2 = FUN_00413764(local_8,extraout_EDX,extraout_ECX);
    uVar3 = extraout_ECX_00;
    if ((char)uVar2 != '\n') {
      *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + -1;
      puStack_18 = (undefined1 *)0x411cbe;
      FUN_004138c4(local_8,extraout_EDX_00,extraout_ECX_00);
      *(undefined1 *)(local_8 + 0x5c) = 1;
      puStack_18 = (undefined1 *)0x411cca;
      FUN_00411b3c();
      uVar3 = extraout_ECX_01;
    }
    puStack_18 = (undefined1 *)0x411cd6;
    local_c = (int *)FUN_00402e50((int *)&PTR_TMemoryStream_vmt_000_0040e0f8,'\x01',uVar3);
    pcStack_1c = thunk_FUN_004034e0;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00411f80(local_8,&local_10,4);
    (**(code **)*local_c)(local_c,local_10);
    FUN_00411f80(local_8,(undefined4 *)local_c[1],local_10);
    *(undefined1 *)(local_8 + 0x5c) = 1;
    (*in_stack_0000000c)(in_stack_00000010,local_c);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = &DAT_00411d3f;
    pcStack_1c = (code *)0x411d37;
    FUN_00402e80(local_c);
    return;
  }
  return;
}


