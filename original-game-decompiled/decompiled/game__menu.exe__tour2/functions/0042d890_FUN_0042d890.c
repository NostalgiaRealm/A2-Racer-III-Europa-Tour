
/* ==== FUN_0042d890 @ 0042d890 ==== 
 * signature: undefined __register FUN_0042d890(int * param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 0042d890-0042d8b9
 */

void FUN_0042d890(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042d790(param_1,param_2,param_3,param_4 ^ 1,param_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb4))();
  }
  return;
}


