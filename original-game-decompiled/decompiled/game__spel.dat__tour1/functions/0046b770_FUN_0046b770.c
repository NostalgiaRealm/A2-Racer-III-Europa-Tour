
/* ==== FUN_0046b770 @ 0046b770 ==== 
 * signature: undefined4 __cdecl FUN_0046b770(int param_1)
 * body: 0046b770-0046b7bb
 */

undefined4 __cdecl FUN_0046b770(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_0049e0cc <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____index_out_of_mem_image_a_0049dfbc);
  }
  puVar1 = (undefined4 *)(DAT_00510b50 + param_1 * 0x20);
  if (puVar1[6] == 2) {
    FUN_00464560((int *)puVar1[1],*puVar1);
  }
  return 0;
}


