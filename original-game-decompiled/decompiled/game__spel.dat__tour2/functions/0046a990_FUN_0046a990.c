
/* ==== FUN_0046a990 @ 0046a990 ==== 
 * signature: undefined4 __cdecl FUN_0046a990(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046a990-0046aa49
 */

undefined4 __cdecl FUN_0046a990(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00510b2c == 0) {
    FUN_00463cf0((byte *)s__s__d____current_ascii_set_not_d_0049dff0);
  }
  if ((param_1 < 0) || (*(int *)(DAT_00510b30 + 100) <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____index_out_of_mem_image_a_0049dfbc);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_00510b30 + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_00463cf0((byte *)s__s__d____locking_ascii_char_that_0049df84);
  }
  else {
    if (iVar2 == 1) {
      uVar3 = FUN_00464430(*(int **)*puVar1);
      return uVar3;
    }
    if (iVar2 == 2) {
      uVar3 = FUN_00464430(*(int **)(puVar1[1] * 0x20 + 4 + DAT_00510b50));
      return uVar3;
    }
  }
  return param_3;
}


