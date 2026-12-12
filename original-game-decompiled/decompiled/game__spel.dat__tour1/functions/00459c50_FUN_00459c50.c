
/* ==== FUN_00459c50 @ 00459c50 ==== 
 * signature: undefined __cdecl FUN_00459c50(undefined4 param_1)
 * body: 00459c50-00459eb9
 */

void __cdecl FUN_00459c50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_EDI;
  
  uVar1 = DAT_0050b230;
  DAT_0050b230 = 1;
  iVar2 = FUN_0045a140(param_1,unaff_EDI);
  if (iVar2 != 0) {
    FUN_00463cf0((byte *)s__s__d____main_accummulator_textu_0049a010);
  }
  iVar2 = DAT_0049abe0;
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b55c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b568 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = *(int *)(DAT_0050b558 + iVar2 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if (DAT_0050b1dc < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar2 + 0x48) = *DAT_0050b1d8;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0050b4fc != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  if (DAT_0050b51c != 0) {
    DAT_0050b51c = 0;
    if (DAT_0050b1e4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if (DAT_0050b1dc < 1) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*DAT_0050b1e8 == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,1);
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
    }
  }
  DAT_0050b230 = uVar1;
  return;
}


