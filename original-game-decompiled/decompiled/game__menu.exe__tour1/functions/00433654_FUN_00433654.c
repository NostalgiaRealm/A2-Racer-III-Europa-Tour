
/* ==== FUN_00433654 @ 00433654 ==== 
 * signature: undefined __register FUN_00433654(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433654-0043366d
 */

void FUN_00433654(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[0xd]) {
    *(char *)(param_1 + 0xd) = (char)param_2;
    FUN_0040305c(param_1,param_2,param_3);
  }
  return;
}


