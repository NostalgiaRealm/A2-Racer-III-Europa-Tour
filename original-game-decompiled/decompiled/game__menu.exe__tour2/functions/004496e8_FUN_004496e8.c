
/* ==== FUN_004496e8 @ 004496e8 ==== 
 * signature: undefined FUN_004496e8(void)
 * body: 004496e8-00449715
 */

void FUN_004496e8(int param_1,int *param_2)

{
  int extraout_ECX;
  
  FUN_00449548(param_1);
  FUN_00410f3c(param_2,param_1 + 0x2c,4);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00449574(param_1,param_2,extraout_ECX);
  }
  return;
}


