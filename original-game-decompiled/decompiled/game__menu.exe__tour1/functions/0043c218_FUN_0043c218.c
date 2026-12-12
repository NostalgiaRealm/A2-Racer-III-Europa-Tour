
/* ==== FUN_0043c218 @ 0043c218 ==== 
 * signature: undefined __register FUN_0043c218(int * param_1, int * param_2)
 * body: 0043c218-0043c22d
 */

void FUN_0043c218(int *param_1,int *param_2)

{
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_2 + 8) & 1) == 0)) &&
     ((*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_0043c230(param_1,param_2);
  }
  return;
}


