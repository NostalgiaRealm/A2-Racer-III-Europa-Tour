
/* ==== FUN_00427b08 @ 00427b08 ==== 
 * signature: undefined4 __register FUN_00427b08(int param_1)
 * body: 00427b08-00427b1f
 */

undefined4 FUN_00427b08(int param_1)

{
  if ((PTR_DAT_004740b0[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


