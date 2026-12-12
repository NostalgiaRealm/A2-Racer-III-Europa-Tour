
/* ==== FUN_0045a450 @ 0045a450 ==== 
 * signature: int __stdcall FUN_0045a450(void)
 * body: 0045a450-0045a4e6
 */

int FUN_0045a450(void)

{
  int iVar1;
  
  iVar1 = DAT_0050b1e0;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_0050b1e0;
  }
  for (; iVar1 < DAT_0050b1dc; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') goto LAB_0045a4dc;
  }
  iVar1 = 0;
  if (0 < DAT_0050b1e0) {
    do {
      if (*(char *)(DAT_0050b1e8 + iVar1) == '\0') {
LAB_0045a4dc:
        *(undefined1 *)(DAT_0050b1e8 + iVar1) = 1;
        DAT_0050b1e0 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b1e0);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return -1;
}


