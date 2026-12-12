
/* ==== FUN_00452110 @ 00452110 ==== 
 * signature: int __cdecl FUN_00452110(undefined4 param_1, int * param_2)
 * body: 00452110-004521c8
 */

int __cdecl FUN_00452110(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_0050ae70;
  if (DAT_0050ae74 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_0050ae70;
  }
  for (; iVar1 < DAT_0050ae6c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_0050ae78 + iVar1) == '\0') goto LAB_004521bc;
  }
  iVar1 = 0;
  if (0 < DAT_0050ae70) {
    do {
      if (*(char *)(DAT_0050ae78 + iVar1) == '\0') goto LAB_004521bc;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050ae70);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar1 = -1;
LAB_0045219a:
  FUN_004521d0((void *)(DAT_0050ae68 + iVar1 * 0x8c),param_2);
  return iVar1;
LAB_004521bc:
  *(undefined1 *)(DAT_0050ae78 + iVar1) = 1;
  DAT_0050ae70 = iVar1;
  goto LAB_0045219a;
}


