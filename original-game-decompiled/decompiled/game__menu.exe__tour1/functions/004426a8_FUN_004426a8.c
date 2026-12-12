
/* ==== FUN_004426a8 @ 004426a8 ==== 
 * signature: undefined __register FUN_004426a8(void)
 * body: 004426a8-004426d8;004426f3-004426f9
 */

void FUN_004426a8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_004767ac != 0) {
    pcStack_18 = thunk_FUN_004032d8;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_004446ac(DAT_004767ac);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


