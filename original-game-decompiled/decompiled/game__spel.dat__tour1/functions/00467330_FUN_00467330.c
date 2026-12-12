
/* ==== FUN_00467330 @ 00467330 ==== 
 * signature: undefined4 __cdecl FUN_00467330(int param_1)
 * body: 00467330-0046738a
 */

undefined4 __cdecl FUN_00467330(int param_1)

{
  if (DAT_00510a74 == 0) {
    DAT_00510a58 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00510a58 == (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____not_enough_memory_to_re_0049d33c);
      return 2000;
    }
    DAT_00510a6c = param_1;
    DAT_00510a70 = 0;
    DAT_00510a74 = 1;
  }
  return 0;
}


