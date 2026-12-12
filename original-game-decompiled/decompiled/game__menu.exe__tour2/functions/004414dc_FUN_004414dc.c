
/* ==== FUN_004414dc @ 004414dc ==== 
 * signature: undefined __register FUN_004414dc(int param_1)
 * body: 004414dc-00441513;0044152b-00441530
 */

void FUN_004414dc(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x3e) != 0) {
    pcStack_1c = thunk_FUN_004032c8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


