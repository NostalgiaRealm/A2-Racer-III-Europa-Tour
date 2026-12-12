
/* ==== TStreamAdapter.vmt_010 @ 004149c8 ==== 
 * signature: undefined TStreamAdapter.vmt_010(void)
 * body: 004149c8-00414a66
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStreamAdapter_vmt_010(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int *in_stack_00000008;
  int in_stack_0000000c;
  int *in_stack_00000014;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x4149df;
  FUN_00405180(in_stack_00000008);
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_34 = thunk_FUN_004032c8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x414a09;
  puStack_30 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  iVar1 = FUN_004026ac(in_stack_0000000c);
  pcStack_40 = thunk_FUN_004034d0;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  iVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 4))
                    (*(int **)(in_stack_00000004 + 0xc),iVar1,in_stack_0000000c);
  if (in_stack_00000014 != (int *)0x0) {
    *in_stack_00000014 = iVar2;
    in_stack_00000014[1] = iVar2 >> 0x1f;
  }
  (**(code **)(*in_stack_00000008 + 0x10))();
  *in_FS_OFFSET = in_stack_00000008;
  FUN_004026c4(iVar1);
  return;
}


