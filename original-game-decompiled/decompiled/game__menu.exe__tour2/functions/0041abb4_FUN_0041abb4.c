
/* ==== FUN_0041abb4 @ 0041abb4 ==== 
 * signature: undefined __register FUN_0041abb4(void)
 * body: 0041abb4-0041ac29;0041ac31-0041ac51
 */

void FUN_0041abb4(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x41abc4;
  local_c = (int *)FUN_0040f5d8(DAT_004735b0);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x41abef;
      local_10 = (int *)FUN_0040f118(local_c,local_8);
      puStack_20 = (undefined1 *)0x41abfa;
      cVar2 = FUN_004178f4((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004034d0;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_0041ad44(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x41ac31;
        pcStack_24 = (code *)0x41ac29;
        FUN_00417950((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041ac59;
  pcStack_18 = (code *)0x41ac51;
  FUN_0040f63c(DAT_004735b0);
  return;
}


