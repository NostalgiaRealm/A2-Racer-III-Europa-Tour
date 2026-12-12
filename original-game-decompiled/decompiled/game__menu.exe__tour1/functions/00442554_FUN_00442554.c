
/* ==== FUN_00442554 @ 00442554 ==== 
 * signature: undefined __register FUN_00442554(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00442554-004425cd;004425d5-004425d8
 */

void FUN_00442554(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  pcStack_1c = (code *)0x442569;
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  uVar2 = FUN_004424fc();
  puVar1 = puStack_18;
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x44257a;
    local_c = (int *)FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',puVar1);
    pcStack_1c = thunk_FUN_004034e0;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004423ac('\x01',extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_004423ac('\x02',extraout_EDX_00,puVar3,(int)&stack0xfffffffc);
    FUN_004423ac('\x03',extraout_EDX_01,puVar4,(int)&stack0xfffffffc);
    FUN_004423ac('\x04',extraout_EDX_02,puVar5,(int)&stack0xfffffffc);
    FUN_004423ac('\x05',extraout_EDX_03,puVar6,(int)&stack0xfffffffc);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x4425d5;
    pcStack_1c = (code *)0x4425cd;
    FUN_00402e80(local_c);
    return;
  }
  return;
}


