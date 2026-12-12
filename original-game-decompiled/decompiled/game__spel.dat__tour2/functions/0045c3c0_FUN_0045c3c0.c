
/* ==== FUN_0045c3c0 @ 0045c3c0 ==== 
 * signature: undefined __stdcall FUN_0045c3c0(undefined4 param_1, int param_2)
 * body: 0045c3c0-0045c3c0
 */

void FUN_0045c3c0(undefined4 param_1,int param_2)

{
  if (DAT_0050b280 != 0) {
    if (DAT_0050b244 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050b248 + param_2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    FUN_0045dc10((int *)(DAT_0050b238 + param_2 * 0xbc));
    return;
  }
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  FUN_0045d9c0((int *)(DAT_0050b238 + param_2 * 0xbc));
  return;
}


