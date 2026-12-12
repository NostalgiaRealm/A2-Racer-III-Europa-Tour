
/* ==== FUN_00433644 @ 00433644 ==== 
 * signature: undefined __register FUN_00433644(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433644-0043365d
 */

void FUN_00433644(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[0xd]) {
    *(char *)(param_1 + 0xd) = (char)param_2;
    FUN_0040304c(param_1,param_2,param_3);
  }
  return;
}


