
/* ==== FUN_004738e5 @ 004738e5 ==== 
 * signature: undefined __cdecl FUN_004738e5(undefined4 * param_1, undefined4 * param_2)
 * body: 004738e5-004738fe
 */

void __cdecl FUN_004738e5(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


