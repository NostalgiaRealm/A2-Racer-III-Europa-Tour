
/* ==== FUN_004130d0 @ 004130d0 ==== 
 * signature: undefined4 __cdecl FUN_004130d0(int param_1)
 * body: 004130d0-004130eb
 */

undefined4 __cdecl FUN_004130d0(int param_1)

{
  if ((7 < param_1) && (param_1 < 0)) {
    return 0xffffffff;
  }
  return (&DAT_004a4dc8)[param_1 * 6];
}


