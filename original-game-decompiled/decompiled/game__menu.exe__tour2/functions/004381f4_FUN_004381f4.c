
/* ==== FUN_004381f4 @ 004381f4 ==== 
 * signature: undefined __register FUN_004381f4(undefined4 * param_1, undefined4 param_2)
 * body: 004381f4-00438219
 */

void FUN_004381f4(undefined4 *param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (param_1[2] == 0) {
    pHVar1 = FUN_0043b024();
    param_1[4] = pHVar1;
  }
  FUN_0040f000(param_1,param_2);
  return;
}


