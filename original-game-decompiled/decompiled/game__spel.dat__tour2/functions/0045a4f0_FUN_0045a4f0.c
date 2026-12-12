
/* ==== FUN_0045a4f0 @ 0045a4f0 ==== 
 * signature: int __cdecl FUN_0045a4f0(undefined4 param_1, char * param_2)
 * body: 0045a4f0-0045a7ff
 */

int __cdecl FUN_0045a4f0(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045a450();
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = iVar1 * 0x48;
  FUN_0045ab20((void *)(DAT_0050b1d8 + iVar2),param_2,4);
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(DAT_0050b1d8 + 0x34 + iVar2) = 0;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(DAT_0050b1d8 + 0x38 + iVar2) = 0;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(DAT_0050b1d8 + 0x3c + iVar2) = 0x3f800000;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(DAT_0050b1d8 + 0x40 + iVar2) = 0x3f800000;
  iVar2 = FUN_0045b940(&DAT_0050b1d8,iVar1,0x499fcc);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return iVar1;
}


