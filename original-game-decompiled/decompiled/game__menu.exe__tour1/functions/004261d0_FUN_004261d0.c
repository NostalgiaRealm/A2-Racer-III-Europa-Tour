
/* ==== FUN_004261d0 @ 004261d0 ==== 
 * signature: undefined __register FUN_004261d0(void)
 * body: 004261d0-00426245;0042624d-0042626d
 */

void FUN_004261d0(void)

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
  
  pcStack_14 = (code *)0x4261e0;
  local_c = (int *)FUN_0040f5e8(DAT_00476768);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x42620b;
      local_10 = (int *)FUN_0040f128(local_c,local_8);
      puStack_20 = (undefined1 *)0x426216;
      cVar2 = FUN_00417904((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004034e0;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_00426350(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x42624d;
        pcStack_24 = (code *)0x426245;
        FUN_00417960((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00426275;
  pcStack_18 = (code *)0x42626d;
  FUN_0040f64c(DAT_00476768);
  return;
}


