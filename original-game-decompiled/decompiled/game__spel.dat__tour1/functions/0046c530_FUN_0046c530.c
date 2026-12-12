
/* ==== FUN_0046c530 @ 0046c530 ==== 
 * signature: undefined4 __cdecl FUN_0046c530(int param_1)
 * body: 0046c530-0046c58a
 */

undefined4 __cdecl FUN_0046c530(int param_1)

{
  if (DAT_00510bec == 0) {
    DAT_00510bbc = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00510bbc == (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____not_enough_memory_to_re_0049d33c);
      return 2000;
    }
    DAT_00510be4 = param_1;
    DAT_00510be8 = 0;
    DAT_00510bec = 1;
  }
  return 0;
}


