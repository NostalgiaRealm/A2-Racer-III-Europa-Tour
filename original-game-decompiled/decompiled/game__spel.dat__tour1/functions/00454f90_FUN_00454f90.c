
/* ==== FUN_00454f90 @ 00454f90 ==== 
 * signature: int __stdcall FUN_00454f90(void)
 * body: 00454f90-00455026
 */

int FUN_00454f90(void)

{
  int iVar1;
  
  iVar1 = DAT_0050af08;
  if (DAT_0050af0c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_0050af08;
  }
  for (; iVar1 < DAT_0050af04; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050af10 + iVar1) == '\0') goto LAB_0045501c;
  }
  iVar1 = 0;
  if (0 < DAT_0050af08) {
    do {
      if (*(char *)(DAT_0050af10 + iVar1) == '\0') {
LAB_0045501c:
        *(undefined1 *)(DAT_0050af10 + iVar1) = 1;
        DAT_0050af08 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050af08);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return -1;
}


