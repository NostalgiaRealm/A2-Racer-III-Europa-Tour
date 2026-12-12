
/* ==== FUN_00448650 @ 00448650 ==== 
 * signature: undefined __cdecl FUN_00448650(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448650-00448688
 */

void __cdecl FUN_00448650(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((-1 < param_1) && (param_1 < 0x101)) {
    (&DAT_004e50d0)[param_1] = param_2;
    return;
  }
  FUN_00463cf0((byte *)s_trying_to_set_an_illegal_trigger_00497be0);
  (&DAT_004e50d0)[param_1] = param_3;
  return;
}


