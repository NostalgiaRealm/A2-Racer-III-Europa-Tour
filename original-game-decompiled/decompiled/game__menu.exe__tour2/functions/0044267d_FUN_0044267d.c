
/* ==== FUN_0044267d @ 0044267d ==== 
 * signature: int __register FUN_0044267d(int param_1)
 * body: 0044267a-00442696
 */

int FUN_0044267d(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x85) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


