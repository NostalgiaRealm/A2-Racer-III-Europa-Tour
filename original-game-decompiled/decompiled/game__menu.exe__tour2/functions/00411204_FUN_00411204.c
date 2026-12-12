
/* ==== FUN_00411204 @ 00411204 ==== 
 * signature: undefined __register FUN_00411204(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00411204-0041120a
 */

void FUN_00411204(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}


