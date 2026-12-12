
/* ==== thunk_FUN_0044268d @ 00442688 ==== 
 * signature: int __register thunk_FUN_0044268d(int param_1)
 * body: 00442688-00442689
 * thunk to: FUN_0044268d
 */

int thunk_FUN_0044268d(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x85) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


