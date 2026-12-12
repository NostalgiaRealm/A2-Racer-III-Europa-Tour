
/* ==== FUN_004261c0 @ 004261c0 ==== 
 * signature: undefined __register FUN_004261c0(void)
 * body: 004261c0-00426235;0042623d-0042625d
 */

void FUN_004261c0(void)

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
  
  pcStack_14 = (code *)0x4261d0;
  local_c = (int *)FUN_0040f5d8(DAT_00475768);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x4261fb;
      local_10 = (int *)FUN_0040f118(local_c,local_8);
      puStack_20 = (undefined1 *)0x426206;
      cVar2 = FUN_004178f4((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004034d0;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_00426340(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x42623d;
        pcStack_24 = (code *)0x426235;
        FUN_00417950((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00426265;
  pcStack_18 = (code *)0x42625d;
  FUN_0040f63c(DAT_00475768);
  return;
}


