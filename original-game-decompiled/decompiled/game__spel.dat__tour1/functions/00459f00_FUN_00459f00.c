
/* ==== FUN_00459f00 @ 00459f00 ==== 
 * signature: undefined4 __stdcall FUN_00459f00(void)
 * body: 00459f00-0045a13b
 */

undefined4 FUN_00459f00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (DAT_0050b1dc < 1) {
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar3 = DAT_0050b1dc;
  do {
    if ((iVar5 < 0) || (iVar3 <= iVar4)) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      iVar3 = DAT_0050b1dc;
    }
    if (*(char *)(DAT_0050b1e8 + iVar4) != '\0') {
      if (DAT_0050b1e4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
        iVar3 = DAT_0050b1dc;
      }
      if ((iVar5 < 0) || (iVar3 <= iVar4)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        iVar3 = DAT_0050b1dc;
      }
      if (*(char *)(DAT_0050b1e8 + iVar4) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        iVar3 = DAT_0050b1dc;
      }
      if (*(int *)(iVar5 + 8 + DAT_0050b1d8) != 0) {
        if (DAT_0050b1e4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
          iVar3 = DAT_0050b1dc;
        }
        if ((iVar5 < 0) || (iVar3 <= iVar4)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050b1e8 + iVar4) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        piVar1 = *(int **)(iVar5 + 8 + DAT_0050b1d8);
        iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
        iVar3 = DAT_0050b1dc;
        if (iVar2 != 0) {
          if (DAT_0050b1e4 == 0) {
            FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
          }
          if ((iVar5 < 0) || (DAT_0050b1dc <= iVar4)) {
            FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
          }
          if (*(char *)(DAT_0050b1e8 + iVar4) == '\0') {
            FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
          }
          piVar1 = *(int **)(iVar5 + 8 + DAT_0050b1d8);
          (**(code **)(*piVar1 + 0x6c))(piVar1);
          FUN_0045b470(iVar4);
          iVar3 = DAT_0050b1dc;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x48;
  } while (iVar4 < iVar3);
  return 0xffffffff;
}


