
/* ==== FUN_0044e1c4 @ 0044e1c4 ==== 
 * signature: undefined __register FUN_0044e1c4(int param_1)
 * body: 0044e1c4-0044e257
 */

void FUN_0044e1c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (DAT_00475884 != (int *)0x0) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      local_10 = 0;
      local_14 = iVar2;
      FUN_0040885c("Save%.4d.rcr",&local_14,0,&local_c);
      FUN_00403cf4((int *)&local_8,*(undefined4 **)(param_1 + 0x110),local_c);
      uVar1 = FUN_00407e00(local_8);
      if ((char)uVar1 == '\0') break;
    } while (iVar2 < 10000);
    FUN_0046c6b4(DAT_00475884,local_8);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044e25f;
  pcStack_24 = (code *)0x44e257;
  FUN_00403a50((int *)&local_c,2);
  return;
}


