
/* ==== FUN_0044d9b0 @ 0044d9b0 ==== 
 * signature: int __stdcall FUN_0044d9b0(void)
 * body: 0044d9b0-0044da69
 */

int FUN_0044d9b0(void)

{
  int iVar1;
  
  iVar1 = DAT_004e5ec0;
  if (DAT_004e5ec4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_004e5ec0;
  }
  for (; iVar1 < DAT_004e5ebc; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_004e5ec8 + iVar1) == '\0') goto LAB_0044da5d;
  }
  iVar1 = 0;
  if (0 < DAT_004e5ec0) {
    do {
      if (*(char *)(DAT_004e5ec8 + iVar1) == '\0') goto LAB_0044da5d;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e5ec0);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar1 = -1;
LAB_0044da3a:
  FUN_00463b40((byte *)s_Camera__d_added__This_pointer_____004985a4);
  return iVar1;
LAB_0044da5d:
  *(undefined1 *)(DAT_004e5ec8 + iVar1) = 1;
  DAT_004e5ec0 = iVar1;
  goto LAB_0044da3a;
}


