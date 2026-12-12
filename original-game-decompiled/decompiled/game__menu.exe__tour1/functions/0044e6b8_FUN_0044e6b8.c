
/* ==== FUN_0044e6b8 @ 0044e6b8 ==== 
 * signature: undefined __register FUN_0044e6b8(int param_1, int param_2, char param_3)
 * body: 0044e6b8-0044e704
 */

void FUN_0044e6b8(int param_1,int param_2,char param_3)

{
  if ((*PTR_DAT_00474ccc != '\0') && (*(int *)(param_1 + 0x124) != 0)) {
    if ((param_2 == 0) || (param_3 == '\0')) {
      (**(code **)(**(int **)(param_1 + 0x124) + 0x3c))();
    }
    else {
      FUN_0044e708(param_1,param_2);
      (**(code **)(**(int **)(param_1 + 0x124) + 0x3c))();
    }
  }
  return;
}


