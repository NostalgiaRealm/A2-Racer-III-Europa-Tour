
/* ==== FUN_00441484 @ 00441484 ==== 
 * signature: undefined __register FUN_00441484(int param_1)
 * body: 00441484-004414bb;004414d3-004414d8
 */

void FUN_00441484(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x36) != 0) {
    pcStack_1c = thunk_FUN_004032c8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


