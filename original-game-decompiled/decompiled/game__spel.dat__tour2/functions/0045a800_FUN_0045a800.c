
/* ==== FUN_0045a800 @ 0045a800 ==== 
 * signature: int __cdecl FUN_0045a800(undefined4 param_1, char * param_2)
 * body: 0045a800-0045a950
 */

int __cdecl FUN_0045a800(undefined4 param_1,char *param_2)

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
  FUN_0045af50((void *)(iVar2 + DAT_0050b1d8),param_2,0);
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar1 < 0) || (DAT_0050b1dc <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    *(undefined4 *)(iVar2 + 0x44 + DAT_0050b1d8) = 1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0x44 + DAT_0050b1d8) = 1;
  return iVar1;
}


