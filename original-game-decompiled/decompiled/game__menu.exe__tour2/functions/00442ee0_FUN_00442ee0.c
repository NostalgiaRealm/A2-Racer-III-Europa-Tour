
/* ==== FUN_00442ee0 @ 00442ee0 ==== 
 * signature: undefined4 __register FUN_00442ee0(int param_1)
 * body: 00442ee0-00442ef7
 */

undefined4 FUN_00442ee0(int param_1)

{
  if ((PTR_DAT_004740b0[9] != '\0') && (*(char *)(param_1 + 0x28) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


