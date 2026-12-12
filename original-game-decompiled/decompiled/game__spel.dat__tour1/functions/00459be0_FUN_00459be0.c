
/* ==== FUN_00459be0 @ 00459be0 ==== 
 * signature: undefined __cdecl FUN_00459be0(float param_1, undefined4 param_2)
 * body: 00459be0-00459c45
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00459be0(float param_1,undefined4 param_2)

{
  if ((1.0 < param_1) && (param_1 <= 256.0)) {
    _DAT_00499f78 = param_1;
    return;
  }
  FUN_00463cf0((byte *)s__s__d____illegal_texture_partion_00499fe8);
  _DAT_00499f78 = (float)param_2;
  return;
}


