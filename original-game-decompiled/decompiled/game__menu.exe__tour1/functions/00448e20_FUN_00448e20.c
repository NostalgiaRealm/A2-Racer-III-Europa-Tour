
/* ==== FUN_00448e20 @ 00448e20 ==== 
 * signature: int __register FUN_00448e20(int param_1, char param_2)
 * body: 00448e20-00448e31
 */

int FUN_00448e20(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


