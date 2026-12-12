
/* ==== FUN_0044cc74 @ 0044cc74 ==== 
 * signature: undefined __register FUN_0044cc74(int param_1)
 * body: 0044cc74-0044cd00
 */

void FUN_0044cc74(int param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    FUN_00403d04((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cd14);
    lpFileName = FUN_00403e7c(local_8);
    RemoveFontResourceA(lpFileName);
    FUN_00403d04((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cd14);
    FUN_00407f08(local_8);
    FUN_00403d04((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cd24);
    FUN_00407f08(local_8);
    FUN_00402e80(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044cd08;
  pcStack_14 = (code *)0x44cd00;
  FUN_00403a3c((int *)&local_8);
  return;
}


