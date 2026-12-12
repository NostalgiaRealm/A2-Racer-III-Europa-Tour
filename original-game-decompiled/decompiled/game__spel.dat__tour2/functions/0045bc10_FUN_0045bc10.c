
/* ==== FUN_0045bc10 @ 0045bc10 ==== 
 * signature: int __cdecl FUN_0045bc10(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 0045bc10-0045bd5a
 */

int __cdecl FUN_0045bc10(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045bb70();
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b23c <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = iVar1 * 0xbc;
  if (*(int *)(iVar2 + 4 + DAT_0050b238) == 0) {
    *(undefined4 *)(iVar2 + DAT_0050b238) = param_2;
  }
  else {
    FUN_00463cf0((byte *)s__s__d____illegal_change_of_mesh_t_0049a328);
  }
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b23c <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  FUN_0045dde0((void *)(iVar2 + DAT_0050b238),param_3);
  return iVar1;
}


