
/* ==== FUN_004581e0 @ 004581e0 ==== 
 * signature: int __stdcall FUN_004581e0(int param_1)
 * body: 004581e0-0045834c
 */

int FUN_004581e0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (DAT_0050afa4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((param_1 < 0) || (DAT_0050af9c <= param_1)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050afa8 + param_1) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    if (*(int *)(param_1 * 9 + DAT_0050af98) <= iVar1) {
      FUN_00463cf0((byte *)s___s__d___no_free_index_in_index_f_00499e20);
      return -1;
    }
    if (DAT_0050afa4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((param_1 < 0) || (DAT_0050af9c <= param_1)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050afa8 + param_1) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    if (*(int *)(*(int *)(param_1 * 9 + 4 + DAT_0050af98) + iVar1 * 4) == -1) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


