
/* ==== FUN_0041abc4 @ 0041abc4 ==== 
 * signature: undefined __register FUN_0041abc4(void)
 * body: 0041abc4-0041ac39;0041ac41-0041ac61
 */

void FUN_0041abc4(void)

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
  
  pcStack_14 = (code *)0x41abd4;
  local_c = (int *)FUN_0040f5e8(DAT_004745b0);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x41abff;
      local_10 = (int *)FUN_0040f128(local_c,local_8);
      puStack_20 = (undefined1 *)0x41ac0a;
      cVar2 = FUN_00417904((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004034e0;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_0041ad54(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x41ac41;
        pcStack_24 = (code *)0x41ac39;
        FUN_00417960((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041ac69;
  pcStack_18 = (code *)0x41ac61;
  FUN_0040f64c(DAT_004745b0);
  return;
}


