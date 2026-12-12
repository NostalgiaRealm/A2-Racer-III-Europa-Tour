
/* ==== FUN_00460bf0 @ 00460bf0 ==== 
 * signature: int __stdcall FUN_00460bf0(void)
 * body: 00460bf0-00460ce9
 */

int FUN_00460bf0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puStack_c;
  code *pcStack_8;
  void *pvStack_4;
  
  pvStack_4 = (void *)0xffffffff;
  pcStack_8 = FUN_00480b0b;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  if (DAT_0050b5b4 == 0) {
    ExceptionList = &puStack_c;
    FUN_00463cf0((byte *)s__s__d____viewport_array_not_init_0049b0f8);
  }
  iVar2 = FUN_00460b40();
  puStack_c = operator_new(0x40);
  if (puStack_c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00460dd0(puStack_c);
  }
  piVar1 = DAT_0050b5b0;
  if (DAT_0050b5b0[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (piVar1[1] <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(piVar1[4] + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 **)(*piVar1 + iVar2 * 4) = puVar3;
  ExceptionList = pvStack_4;
  return iVar2;
}


