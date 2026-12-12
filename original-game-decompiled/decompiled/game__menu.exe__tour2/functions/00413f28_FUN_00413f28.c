
/* ==== FUN_00413f28 @ 00413f28 ==== 
 * signature: undefined __register FUN_00413f28(int * param_1, int param_2)
 * body: 00413f28-00413f66
 */

void FUN_00413f28(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2,1);
  FUN_00414434(param_2,'\0');
  FUN_00413eac((int)param_1,param_2);
  FUN_004143f4(param_2,0);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,*(undefined4 *)(param_2 + 8),0);
  return;
}


