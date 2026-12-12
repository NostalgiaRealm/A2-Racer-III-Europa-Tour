
/* ==== thunk_FUN_0042a171 @ 0042a16c ==== 
 * signature: bool __register thunk_FUN_0042a171(int param_1, int param_2)
 * body: 0042a16c-0042a16d
 * thunk to: FUN_0042a171
 */

bool thunk_FUN_0042a171(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


