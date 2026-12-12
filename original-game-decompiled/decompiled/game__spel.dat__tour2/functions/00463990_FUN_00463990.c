
/* ==== FUN_00463990 @ 00463990 ==== 
 * signature: undefined __stdcall FUN_00463990(void)
 * body: 00463990-00463af4
 */

void FUN_00463990(void)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  FUN_00463b40((byte *)s_exit_lights_0049ba08);
  iVar3 = 0;
  iVar2 = DAT_0050b6bc;
  if (0 < DAT_0050b6bc) {
    do {
      if ((iVar3 < 0) || (iVar2 <= iVar3)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
        iVar2 = DAT_0050b6bc;
      }
      if (*(char *)((int)DAT_0050b6c8 + iVar3) != '\0') {
        if (DAT_0050b6c4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
          iVar2 = DAT_0050b6bc;
        }
        if ((iVar3 < 0) || (iVar2 <= iVar3)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
          iVar2 = DAT_0050b6bc;
        }
        if (*(char *)((int)DAT_0050b6c8 + iVar3) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
          iVar2 = DAT_0050b6bc;
        }
        pvVar1 = *(LPVOID *)((int)DAT_0050b6b8 + iVar3 * 4);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_00463b00((int)pvVar1);
          FUN_00471287(pvVar1);
          iVar2 = DAT_0050b6bc;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_0050b6c4 == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(DAT_0050b6b8);
  }
  if (DAT_0050b6c4 != 0) {
    FUN_00471287(DAT_0050b6c8);
    DAT_0050b6c4 = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


