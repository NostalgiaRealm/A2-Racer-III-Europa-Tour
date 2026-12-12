
/* ==== FUN_004497a0 @ 004497a0 ==== 
 * signature: undefined FUN_004497a0(void)
 * body: 004497a0-004497cd
 */

void FUN_004497a0(int param_1,int *param_2)

{
  int extraout_ECX;
  
  FUN_004495d0(param_1);
  FUN_00410f4c(param_2,param_1 + 0x2c,4);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004495fc(param_1,param_2,extraout_ECX);
  }
  return;
}


