
/* ==== FUN_0045bd60 @ 0045bd60 ==== 
 * signature: int __cdecl FUN_0045bd60(undefined4 param_1, int param_2)
 * body: 0045bd60-0045bfcf
 */

int __cdecl FUN_0045bd60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar2 = FUN_0045bb70();
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  uVar1 = *(undefined4 *)(DAT_0050b238 + param_2 * 0xbc);
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b23c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar3 = iVar2 * 0xbc;
  if (*(int *)(iVar3 + 4 + DAT_0050b238) == 0) {
    *(undefined4 *)(iVar3 + DAT_0050b238) = uVar1;
  }
  else {
    FUN_00463cf0((byte *)s__s__d____illegal_change_of_mesh_t_0049a328);
  }
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b23c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  FUN_0045c870((void *)(iVar3 + DAT_0050b238),param_2,unaff_ESI);
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b23c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  FUN_004613b0((void *)(iVar3 + 0xa8 + DAT_0050b238),s_copy_mesh_0049a35c);
  return iVar2;
}


