
/* ==== FUN_0043c120 @ 0043c120 ==== 
 * signature: undefined __register FUN_0043c120(int param_1)
 * body: 0043c120-0043c20a;0043c212-0043c214
 */

void FUN_0043c120(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    puStack_c = (undefined1 *)0x43c13f;
    local_8 = param_1;
    bVar1 = FUN_0042d674(param_1);
    if (bVar1) {
      pcStack_10 = thunk_FUN_004034e0;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x1fc) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_0043b6fc(*(int *)(local_8 + 0x1f0));
      if (bVar1) {
        FUN_0043bd50(*(int *)(local_8 + 0x1ec));
        FUN_0043bd50(*(int *)(local_8 + 0x1f0));
      }
      else {
        bVar1 = FUN_0043b6fc(*(int *)(local_8 + 0x1ec));
        if (bVar1) {
          FUN_0043bd50(*(int *)(local_8 + 0x1f0));
          FUN_0043bd50(*(int *)(local_8 + 0x1ec));
        }
        else {
          FUN_0043bd50(*(int *)(local_8 + 0x1f0));
          FUN_0043bd50(*(int *)(local_8 + 0x1ec));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x1fc) = 0;
      return;
    }
  }
  return;
}


