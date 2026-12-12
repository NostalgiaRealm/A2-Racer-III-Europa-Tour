
/* ==== FUN_0043bd50 @ 0043bd50 ==== 
 * signature: undefined __register FUN_0043bd50(int param_1)
 * body: 0043bd50-0043be66
 */

void FUN_0043bd50(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar1 = FUN_0043b67c(param_1);
    iVar1 = *(int *)(param_1 + 0x10) - iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  FUN_0043b67c(param_1);
  FUN_0043bc48();
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_0042d24c(*(int **)(param_1 + 4));
  (**(code **)PTR_DAT_00474f54)();
  TControlScrollBar_set_Position(param_1,*(int *)(param_1 + 0xc));
  iVar1 = FUN_0043b67c(param_1);
  uVar2 = (iVar1 * 9) / 10;
  *(short *)(param_1 + 10) = (short)uVar2;
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(short *)(param_1 + 8) = (short)((ulonglong)(uVar2 & 0xffff) / 10);
  }
  return;
}


