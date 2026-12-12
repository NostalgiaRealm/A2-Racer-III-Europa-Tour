
/* ==== FUN_00441c00 @ 00441c00 ==== 
 * signature: undefined4 __cdecl FUN_00441c00(int param_1)
 * body: 00441c00-00441c7b
 */

undefined4 __cdecl FUN_00441c00(int param_1)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(DAT_004e40e0 + 0x3c + (&DAT_004dfc74)[param_1 * 0xd0] * 0xc4) = 1;
  local_14 = (&DAT_004dfc74)[param_1 * 0xd0];
  local_c = param_1;
  local_24[0] = 1;
  local_18 = 0x3f000000;
  local_10 = 0xffffffff;
  local_8 = 1;
  local_4 = 0;
  FUN_00442a10(local_24);
  return 1;
}


