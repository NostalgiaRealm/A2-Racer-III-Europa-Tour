
/* ==== FUN_0046b640 @ 0046b640 ==== 
 * signature: undefined4 __cdecl FUN_0046b640(int param_1)
 * body: 0046b640-0046b6f2
 */

undefined4 __cdecl FUN_0046b640(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_0049e0cc <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____index_out_of_mem_image_a_0049dfbc);
  }
  iVar3 = param_1 * 0x20;
  iVar1 = *(int *)(iVar3 + 0x18 + DAT_00510b50);
  if (iVar1 == 2) {
    if (*(int *)(iVar3 + 0x1c + DAT_00510b50) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_00510b50) = 0;
      piVar2 = *(int **)(iVar3 + 4 + DAT_00510b50);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    if (iVar1 != 4) {
      FUN_00463cf0((byte *)s__s__d____illegal_alloc_type__d_f_0049e158);
      return 0;
    }
    if (*(int *)(iVar3 + 0x1c + DAT_00510b50) != 0) {
      *(undefined4 *)(iVar3 + 0x1c + DAT_00510b50) = 0;
      FUN_00473bdc(*(LPVOID *)(iVar3 + DAT_00510b50));
      return 0;
    }
  }
  return 0;
}


