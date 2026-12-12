
/* ==== FUN_00430b4c @ 00430b4c ==== 
 * signature: undefined FUN_00430b4c(void)
 * body: 00430b4c-00430b66
 */

void FUN_00430b4c(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != *(int *)(param_1 + 0x60))) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x44))) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(param_1 + 0x48);
  }
  return;
}


