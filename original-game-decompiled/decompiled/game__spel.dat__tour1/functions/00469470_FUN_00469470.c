
/* ==== FUN_00469470 @ 00469470 ==== 
 * signature: undefined __cdecl FUN_00469470(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5)
 * body: 00469470-0046951a
 */

void __cdecl FUN_00469470(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____illegal_clipping_limit_t_0049dc70);
  }
  if ((param_3 < 0) || (param_5 < param_3)) {
    FUN_00463cf0((byte *)s__s__d____illegal_clipping_limit_t_0049dc48);
  }
  if (DAT_0049baa0 < param_3) {
    FUN_00463cf0((byte *)s__s__d____illegal_clipping_limit_b_0049dc1c);
  }
  if (DAT_0049baa4 < param_5) {
    FUN_00463cf0((byte *)s__s__d____illegal_clipping_limit_b_0049dbf0);
  }
  DAT_00510afc = param_5;
  DAT_00510b08 = param_3;
  DAT_00510b00 = param_3;
  DAT_00510b04 = param_1;
  DAT_00510b10 = 1;
  return;
}


