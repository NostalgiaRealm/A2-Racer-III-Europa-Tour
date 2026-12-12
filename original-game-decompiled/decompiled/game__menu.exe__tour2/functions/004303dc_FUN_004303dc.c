
/* ==== FUN_004303dc @ 004303dc ==== 
 * signature: undefined __register FUN_004303dc(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004303dc-0043040d
 */

void FUN_004303dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)param_1[3] != (int *)0x0) {
    uVar1 = param_4;
    FUN_004303dc((int *)param_1[3],param_4,param_3,param_4);
    param_3 = uVar1;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_004303dc((int *)param_1[2],param_4,param_3,param_4);
  }
  FUN_00402e70(param_1);
  return;
}


