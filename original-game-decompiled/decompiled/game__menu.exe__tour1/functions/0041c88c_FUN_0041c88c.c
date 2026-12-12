
/* ==== FUN_0041c88c @ 0041c88c ==== 
 * signature: undefined __register FUN_0041c88c(int param_1, int * param_2, int param_3)
 * body: 0041c88c-0041c8f6
 */

void FUN_0041c88c(int param_1,int *param_2,int param_3)

{
  short local_70 [7];
  undefined4 local_62 [21];
  
  FUN_0041c02c(param_1);
  if (param_3 == 0) {
    FUN_00402b88(local_62,0x54,0);
    FUN_0041c328(param_1,0,0,0,local_62);
  }
  else {
    FUN_00410f4c(param_2,local_70,0xe);
    if (local_70[0] != 0x4d42) {
      FUN_00417d94();
    }
    FUN_0041c43c(param_1,param_2,param_3 + -0xe);
  }
  return;
}


