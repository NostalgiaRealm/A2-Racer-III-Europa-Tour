
/* ==== FUN_0044cae0 @ 0044cae0 ==== 
 * signature: undefined __register FUN_0044cae0(int param_1)
 * body: 0044cae0-0044cb6c
 */

void FUN_0044cae0(int param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    FUN_00403cf4((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cb80);
    lpFileName = FUN_00403e6c(local_8);
    RemoveFontResourceA(lpFileName);
    FUN_00403cf4((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cb80);
    FUN_00407ef8(local_8);
    FUN_00403cf4((int *)&local_8,*(undefined4 **)(param_1 + 0x38),(undefined4 *)&DAT_0044cb90);
    FUN_00407ef8(local_8);
    FUN_00402e70(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0044cb74;
  pcStack_14 = (code *)0x44cb6c;
  FUN_00403a2c((int *)&local_8);
  return;
}


