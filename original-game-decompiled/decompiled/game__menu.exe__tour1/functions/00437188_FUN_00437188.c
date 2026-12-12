
/* ==== FUN_00437188 @ 00437188 ==== 
 * signature: undefined4 __register FUN_00437188(int param_1)
 * body: 00437188-00437199
 */

undefined4 FUN_00437188(int param_1)

{
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(int *)(param_1 + 0x3c) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


