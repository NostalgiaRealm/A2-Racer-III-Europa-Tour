
/* ==== FUN_00454c30 @ 00454c30 ==== 
 * signature: undefined __cdecl FUN_00454c30(int param_1)
 * body: 00454c30-00454efe
 */

void __cdecl FUN_00454c30(int param_1)

{
  int iVar1;
  
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((param_1 < 0) || (DAT_0050af04 <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + param_1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar1 = param_1 * 0xa9;
  *(undefined4 *)(iVar1 + 0x91 + DAT_0050af00) = 0xffffffff;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((param_1 < 0) || (DAT_0050af04 <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + param_1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar1 + 0xa1 + DAT_0050af00) = 1;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_1 < 0) || (DAT_0050af04 <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + param_1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar1 + 0x99 + DAT_0050af00) = 0xffffffff;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_1 < 0) || (DAT_0050af04 <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + param_1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar1 + 0x95 + DAT_0050af00) = 0xffffffff;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__free__s__d__of_004998f4);
  }
  if ((-1 < param_1) && (param_1 < DAT_0050af04)) {
    *(undefined1 *)(DAT_0050af10 + param_1) = 0;
    return;
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__free_illegal_i_004998b0);
  *(undefined1 *)(DAT_0050af10 + param_1) = 0;
  return;
}


