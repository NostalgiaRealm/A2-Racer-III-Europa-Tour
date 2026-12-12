
/* ==== FUN_00433f70 @ 00433f70 ==== 
 * signature: undefined __register FUN_00433f70(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433f70-00433f8e
 */

void FUN_00433f70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (0 < param_1[0x14]) {
    param_1[0x14] = param_1[0x14] + -1;
  }
  if ((char)param_1[0x13] != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
    FUN_0040304c(param_1,param_2,param_3);
  }
  return;
}


