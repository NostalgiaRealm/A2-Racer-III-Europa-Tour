
/* ==== FUN_0044e4d4 @ 0044e4d4 ==== 
 * signature: undefined __register FUN_0044e4d4(int param_1, int param_2, char param_3)
 * body: 0044e4d4-0044e520
 */

void FUN_0044e4d4(int param_1,int param_2,char param_3)

{
  if ((*PTR_DAT_00473ccc != '\0') && (*(int *)(param_1 + 0x124) != 0)) {
    if ((param_2 == 0) || (param_3 == '\0')) {
      (**(code **)(**(int **)(param_1 + 0x124) + 0x3c))();
    }
    else {
      FUN_0044e524();
      (**(code **)(**(int **)(param_1 + 0x124) + 0x3c))();
    }
  }
  return;
}


