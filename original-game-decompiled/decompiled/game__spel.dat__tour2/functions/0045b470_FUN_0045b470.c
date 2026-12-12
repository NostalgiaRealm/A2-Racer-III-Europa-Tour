
/* ==== FUN_0045b470 @ 0045b470 ==== 
 * signature: undefined __cdecl FUN_0045b470(int param_1)
 * body: 0045b470-0045b7bf
 */

void __cdecl FUN_0045b470(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_0050b1dc < param_1)) {
    FUN_00463cf0((byte *)s__s__d____Illegal_texturenumber___0049a2c0);
  }
  bVar2 = FUN_004626b0(0x50b288);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (DAT_0050b1e4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (DAT_0050b1e8[param_1] == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar3 = param_1 * 0x48;
    if (*(int *)(iVar3 + 0x44 + DAT_0050b1d8) == 1) {
      if (DAT_0050b1e4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
      }
      if (DAT_0050b1dc < 1) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*DAT_0050b1e8 == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      if (DAT_0050b1e4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
      }
      if (DAT_0050b1dc < 1) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*DAT_0050b1e8 == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      iVar3 = (**(code **)(**(int **)(DAT_0050b1d8 + 0x10) + 0x14))
                        (*(int **)(DAT_0050b1d8 + 0x10),*(undefined4 *)(DAT_0050b1d8 + 0xc));
      if (iVar3 == 0) {
        return;
      }
      FUN_0045ea60(iVar3);
    }
    else {
      if (DAT_0050b1e4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
      }
      if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (DAT_0050b1e8[param_1] == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      if (DAT_0050b1e4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
      }
      if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (DAT_0050b1e8[param_1] == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      piVar1 = *(int **)(iVar3 + 0x10 + DAT_0050b1d8);
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(iVar3 + 0xc + DAT_0050b1d8));
      if (iVar3 == 0) {
        return;
      }
      FUN_0045ea60(iVar3);
    }
    FUN_00463cf0((byte *)s__s__d____D3DError_get_texturehan_0049a084);
  }
  return;
}


