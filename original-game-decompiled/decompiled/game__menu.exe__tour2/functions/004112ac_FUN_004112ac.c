
/* ==== FUN_004112ac @ 004112ac ==== 
 * signature: undefined __register FUN_004112ac(int * param_1, int param_2)
 * body: 004112ac-004112d0
 */

void FUN_004112ac(int *param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_2;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,&local_8);
  FUN_00411204((int)param_1,uVar1,param_1[2]);
  param_1[4] = local_8;
  return;
}


