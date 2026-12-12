
/* ==== FUN_00427b18 @ 00427b18 ==== 
 * signature: undefined4 __register FUN_00427b18(int param_1)
 * body: 00427b18-00427b2f
 */

undefined4 FUN_00427b18(int param_1)

{
  if ((PTR_DAT_004750b0[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


