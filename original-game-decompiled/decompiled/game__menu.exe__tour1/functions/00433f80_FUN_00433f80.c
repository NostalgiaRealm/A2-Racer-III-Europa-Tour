
/* ==== FUN_00433f80 @ 00433f80 ==== 
 * signature: undefined __register FUN_00433f80(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433f80-00433f9e
 */

void FUN_00433f80(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (0 < param_1[0x14]) {
    param_1[0x14] = param_1[0x14] + -1;
  }
  if ((char)param_1[0x13] != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
    FUN_0040305c(param_1,param_2,param_3);
  }
  return;
}


