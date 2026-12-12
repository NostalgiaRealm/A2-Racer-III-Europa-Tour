
/* ==== FUN_00419808 @ 00419808 ==== 
 * signature: undefined __register FUN_00419808(int param_1, uint param_2, undefined4 param_3)
 * body: 00419808-0041984b;00419869-0041986f
 */

void FUN_00419808(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x419823;
  FUN_0040f010(*(undefined4 **)(param_1 + 4),param_3);
  pcStack_20 = thunk_FUN_004032d8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040f010(*(undefined4 **)(param_1 + 8),param_2 & 0xffff);
  *in_FS_OFFSET = uStack_24;
  return;
}


