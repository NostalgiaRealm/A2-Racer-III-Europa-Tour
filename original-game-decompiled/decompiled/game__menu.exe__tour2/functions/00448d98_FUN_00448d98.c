
/* ==== FUN_00448d98 @ 00448d98 ==== 
 * signature: int __register FUN_00448d98(int param_1, char param_2)
 * body: 00448d98-00448da9
 */

int FUN_00448d98(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


