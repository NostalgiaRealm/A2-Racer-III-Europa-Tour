
/* ==== FUN_0045bb70 @ 0045bb70 ==== 
 * signature: int __stdcall FUN_0045bb70(void)
 * body: 0045bb70-0045bc06
 */

int FUN_0045bb70(void)

{
  int iVar1;
  
  iVar1 = DAT_0050b240;
  if (DAT_0050b244 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_0050b240;
  }
  for (; iVar1 < DAT_0050b23c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050b248 + iVar1) == '\0') goto LAB_0045bbfc;
  }
  iVar1 = 0;
  if (0 < DAT_0050b240) {
    do {
      if (*(char *)(DAT_0050b248 + iVar1) == '\0') {
LAB_0045bbfc:
        *(undefined1 *)(DAT_0050b248 + iVar1) = 1;
        DAT_0050b240 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b240);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return -1;
}


