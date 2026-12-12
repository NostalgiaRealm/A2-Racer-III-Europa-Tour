
/* ==== FUN_00455030 @ 00455030 ==== 
 * signature: int __cdecl FUN_00455030(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 00455030-00455356
 */

int __cdecl
FUN_00455030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00454f90();
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050af04 <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar3 = iVar2 * 0xa9;
  *(undefined4 *)(iVar3 + DAT_0050af00) = 1;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050af04 <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar3 + 0x99 + DAT_0050af00) = param_8;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050af04 <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar3 + 0x95 + DAT_0050af00) = param_9;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050af04 <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  puVar1 = (undefined4 *)(iVar3 + 0x50 + DAT_0050af00);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050af04 <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af10 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  puVar1 = (undefined4 *)(iVar3 + 0x74 + DAT_0050af00);
  *puVar1 = param_5;
  puVar1[1] = param_6;
  puVar1[2] = param_7;
  iVar3 = FUN_00456090(&DAT_0050af00,iVar2,0x499970);
  *(undefined4 *)(iVar3 + 0x9d) = param_10;
  iVar3 = FUN_00456090(&DAT_0050af00,iVar2,0x499970);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar2;
}


