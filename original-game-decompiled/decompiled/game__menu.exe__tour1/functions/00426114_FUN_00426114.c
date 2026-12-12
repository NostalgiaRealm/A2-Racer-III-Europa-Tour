
/* ==== FUN_00426114 @ 00426114 ==== 
 * signature: undefined __register FUN_00426114(void)
 * body: 00426114-00426186;004261a4-004261c3;004261cb-004261ce
 */

void FUN_00426114(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x426124;
  local_c = (int *)FUN_0040f5e8(DAT_00476768);
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    puStack_18 = &stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x426156;
      local_14 = (int *)FUN_0040f128(local_c,local_8);
      puStack_24 = (undefined1 *)0x426161;
      cVar1 = FUN_00417904((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_004034e0;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_00426350(local_14);
        FUN_004035b8();
        puStack_24 = (undefined1 *)0x426185;
        FUN_004035b8();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x4261cb;
  pcStack_1c = (code *)0x4261c3;
  FUN_0040f64c(DAT_00476768);
  return;
}


