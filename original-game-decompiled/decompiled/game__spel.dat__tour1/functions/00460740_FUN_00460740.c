
/* ==== FUN_00460740 @ 00460740 ==== 
 * signature: undefined4 __stdcall FUN_00460740(void)
 * body: 00460740-004607f3
 */

undefined4 FUN_00460740(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_0050b5b8;
  piVar1 = DAT_0050b5b0;
  uVar3 = 1;
  if ((DAT_0050b5a8 != 0) && (DAT_0050b524 != 0)) {
    uVar3 = 3;
  }
  if (DAT_0050b5b0[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (piVar1[1] <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(piVar1[4] + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  FUN_00460f10(*(void **)(*piVar1 + iVar2 * 4),uVar3);
  return 0;
}


