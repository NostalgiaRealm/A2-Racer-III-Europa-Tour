
/* ==== FUN_004112bc @ 004112bc ==== 
 * signature: undefined __register FUN_004112bc(int * param_1, int param_2)
 * body: 004112bc-004112e0
 */

void FUN_004112bc(int *param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_2;
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,&local_8);
  FUN_00411214((int)param_1,uVar1,param_1[2]);
  param_1[4] = local_8;
  return;
}


