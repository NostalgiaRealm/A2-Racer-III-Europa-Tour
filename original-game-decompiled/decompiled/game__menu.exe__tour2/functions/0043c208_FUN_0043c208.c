
/* ==== FUN_0043c208 @ 0043c208 ==== 
 * signature: undefined __register FUN_0043c208(int * param_1, int * param_2)
 * body: 0043c208-0043c21d
 */

void FUN_0043c208(int *param_1,int *param_2)

{
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_2 + 8) & 1) == 0)) &&
     ((*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_0043c220(param_1,param_2);
  }
  return;
}


