
/* ==== FUN_00410ea0 @ 00410ea0 ==== 
 * signature: undefined __register FUN_00410ea0(int * param_1, char param_2)
 * body: 00410ea0-00410ebb
 */

void FUN_00410ea0(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[6]) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x7c))();
    }
    *(char *)(param_1 + 6) = param_2;
  }
  return;
}


