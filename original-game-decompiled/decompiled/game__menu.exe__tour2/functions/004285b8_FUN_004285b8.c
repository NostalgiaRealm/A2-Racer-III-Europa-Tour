
/* ==== FUN_004285b8 @ 004285b8 ==== 
 * signature: undefined __register FUN_004285b8(int * param_1, int * param_2)
 * body: 004285b8-004285f0
 */

void FUN_004285b8(int *param_1,int *param_2)

{
  (**(code **)(*param_1 + 0x30))(param_1,param_2[2] - *param_2,param_2[3] - param_2[1]);
  param_1[0xc] = *param_2;
  param_1[0xd] = param_2[1];
  param_1[0xe] = param_2[2] - *param_2;
  param_1[0xf] = param_2[3] - param_2[1];
  return;
}


