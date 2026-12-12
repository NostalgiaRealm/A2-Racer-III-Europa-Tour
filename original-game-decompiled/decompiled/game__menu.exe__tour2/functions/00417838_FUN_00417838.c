
/* ==== FUN_00417838 @ 00417838 ==== 
 * signature: undefined __register FUN_00417838(int * param_1, undefined4 param_2, int * param_3)
 * body: 00417838-0041786e
 */

void FUN_00417838(int *param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
    FUN_00417b80(param_1,0xf);
    (**(code **)(*param_3 + 0x14))(param_3,param_1,param_2);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


