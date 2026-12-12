
/* ==== FUN_0043cba4 @ 0043cba4 ==== 
 * signature: undefined __register FUN_0043cba4(int param_1)
 * body: 0043cba4-0043cbe4;0043cbfc-0043cc01
 */

void FUN_0043cba4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x2b6) != 0) {
    pcStack_1c = thunk_FUN_004032d8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x2b4))(*(undefined4 *)(param_1 + 0x2b8),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


