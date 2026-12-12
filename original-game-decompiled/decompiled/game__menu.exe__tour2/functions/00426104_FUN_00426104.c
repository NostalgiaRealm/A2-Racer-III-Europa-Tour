
/* ==== FUN_00426104 @ 00426104 ==== 
 * signature: undefined __register FUN_00426104(void)
 * body: 00426104-00426176;00426194-004261b3;004261bb-004261be
 */

void FUN_00426104(void)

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
  
  puStack_18 = (undefined1 *)0x426114;
  local_c = (int *)FUN_0040f5d8(DAT_00475768);
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    puStack_18 = &stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x426146;
      local_14 = (int *)FUN_0040f118(local_c,local_8);
      puStack_24 = (undefined1 *)0x426151;
      cVar1 = FUN_004178f4((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_004034d0;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_00426340(local_14);
        FUN_004035a8();
        puStack_24 = (undefined1 *)0x426175;
        FUN_004035a8();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x4261bb;
  pcStack_1c = (code *)0x4261b3;
  FUN_0040f63c(DAT_00475768);
  return;
}


