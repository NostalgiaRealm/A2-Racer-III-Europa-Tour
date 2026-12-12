
/* ==== FUN_0045fc50 @ 0045fc50 ==== 
 * signature: int __stdcall FUN_0045fc50(void)
 * body: 0045fc50-0045fce6
 */

int FUN_0045fc50(void)

{
  int iVar1;
  
  iVar1 = DAT_0050b560;
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_0050b560;
  }
  for (; iVar1 < DAT_0050b55c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050b568 + iVar1) == '\0') goto LAB_0045fcdc;
  }
  iVar1 = 0;
  if (0 < DAT_0050b560) {
    do {
      if (*(char *)(DAT_0050b568 + iVar1) == '\0') {
LAB_0045fcdc:
        *(undefined1 *)(DAT_0050b568 + iVar1) = 1;
        DAT_0050b560 = iVar1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050b560);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return -1;
}


