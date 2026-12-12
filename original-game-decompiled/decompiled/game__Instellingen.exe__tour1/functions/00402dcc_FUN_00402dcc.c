
/* ==== FUN_00402dcc @ 00402dcc ==== 
 * signature: undefined __cdecl FUN_00402dcc(undefined4 * param_1, undefined4 * param_2)
 * body: 00402dcc-00402de5
 */

void __cdecl FUN_00402dcc(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


