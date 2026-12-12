
/* ==== TCustomForm.dyn_b008 @ 00440404 ==== 
 * signature: undefined TCustomForm.dyn_b008(void)
 * body: 00440404-00440461;00440469-0044046c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b008(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      puStack_10 = (undefined1 *)0x440430;
      piVar1 = FUN_00416668((int *)FUN_0041517c,'\x01',param_3);
      pcStack_14 = thunk_FUN_004034e0;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(int **)(param_1 + 0x58),piVar1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x440469;
      pcStack_14 = (code *)0x440461;
      FUN_00402e80(piVar1);
      return;
    }
    puStack_10 = (undefined1 *)0x440422;
    (**(code **)(**(int **)(param_1 + 0x58) + 8))
              (*(int **)(param_1 + 0x58),*(undefined4 *)(param_2 + 8));
  }
  return;
}


