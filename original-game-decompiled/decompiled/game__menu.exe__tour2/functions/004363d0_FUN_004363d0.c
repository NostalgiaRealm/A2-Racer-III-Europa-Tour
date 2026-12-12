
/* ==== FUN_004363d0 @ 004363d0 ==== 
 * signature: undefined FUN_004363d0(void)
 * body: 004363d0-004363d7
 */

void FUN_004363d0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5000003c)) {
    *(char *)(param_1 + 0x5000003c) = param_2;
    (**(code **)(*(int *)(param_1 + 0x50000000) + 0x34))((int *)(param_1 + 0x50000000),1);
  }
  return;
}


