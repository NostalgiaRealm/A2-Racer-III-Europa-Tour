
/* ==== FUN_00442698 @ 00442698 ==== 
 * signature: undefined __register FUN_00442698(void)
 * body: 00442698-004426c8;004426e3-004426e9
 */

void FUN_00442698(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_004757ac != 0) {
    pcStack_18 = thunk_FUN_004032c8;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_0044469c(DAT_004757ac);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


