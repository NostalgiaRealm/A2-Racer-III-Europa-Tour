
/* ==== FUN_00416d34 @ 00416d34 ==== 
 * signature: undefined4 __register FUN_00416d34(int param_1)
 * body: 00416d34-00416db9;00416dc1-00416dca
 */

undefined4 FUN_00416d34(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN local_18;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x416d53;
    FUN_00415c6c(DAT_00475680);
    pcStack_20 = thunk_FUN_004034d0;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(local_8 + 8) == 0) {
      local_18.lopnStyle = (UINT)*(ushort *)(&DAT_00473568 + (uint)*(byte *)(local_8 + 0x1c) * 2);
      local_18.lopnWidth.x = *(LONG *)(local_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      local_18.lopnColor = FUN_0041636c(*(uint *)(local_8 + 0x14));
      pHVar1 = CreatePenIndirect(&local_18);
      *(HPEN *)(local_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x416dc1;
    pcStack_20 = (code *)0x416db9;
    uVar2 = FUN_00415c78(DAT_00475680);
    return uVar2;
  }
  return *(undefined4 *)(local_8 + 8);
}


