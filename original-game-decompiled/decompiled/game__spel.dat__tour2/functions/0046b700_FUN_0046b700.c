
/* ==== FUN_0046b700 @ 0046b700 ==== 
 * signature: undefined4 __cdecl FUN_0046b700(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0046b700-0046b764
 */

undefined4 __cdecl FUN_0046b700(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_0049e0cc <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____index_out_of_mem_image_a_0049dfbc);
  }
  iVar2 = param_1 * 0x20;
  if (*(int *)(iVar2 + 0x18 + DAT_00510b50) == 2) {
    uVar1 = FUN_00464430(*(int **)(iVar2 + 4 + DAT_00510b50));
    *(undefined4 *)(iVar2 + DAT_00510b50) = uVar1;
    return 0;
  }
  *param_3 = *(undefined4 *)(iVar2 + 8 + DAT_00510b50);
  return 0;
}


