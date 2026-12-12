
/* ==== FUN_004414ec @ 004414ec ==== 
 * signature: undefined __register FUN_004414ec(int param_1)
 * body: 004414ec-00441523;0044153b-00441540
 */

void FUN_004414ec(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x3e) != 0) {
    pcStack_1c = thunk_FUN_004032d8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


