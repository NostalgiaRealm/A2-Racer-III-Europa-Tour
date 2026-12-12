
/* ==== FUN_00449b50 @ 00449b50 ==== 
 * signature: undefined __register FUN_00449b50(int param_1, int * param_2)
 * body: 00449b50-00449c0b;00449c22-00449c37
 */

void FUN_00449b50(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_28 = (code *)0x449b66;
  local_8 = param_2;
  FUN_00405180(param_2);
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (DAT_00473ae8 != '\0') {
    pcStack_38 = thunk_FUN_004032c8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    pcStack_28 = (code *)&stack0xfffffffc;
    iVar1 = (**(code **)(*local_8 + 0x2c))();
    FUN_004497f0(iVar1,0x449c50);
    FUN_00402808(*(undefined4 **)(param_1 + 0x38),local_c,local_14);
    if (local_10 != (undefined4 *)0x0) {
      FUN_00402808((undefined4 *)(*(int *)(param_1 + 0x38) + local_14),local_10,local_18);
    }
    iVar1 = (**(code **)(*local_8 + 0x4c))();
    FUN_004497f0(iVar1,0x449c50);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00449c3f;
  pcStack_2c = (code *)0x449c37;
  FUN_0040514c((int *)&local_8);
  return;
}


