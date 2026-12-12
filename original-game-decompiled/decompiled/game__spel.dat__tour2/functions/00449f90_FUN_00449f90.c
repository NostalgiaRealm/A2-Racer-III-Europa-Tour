
/* ==== FUN_00449f90 @ 00449f90 ==== 
 * signature: int __cdecl FUN_00449f90(undefined4 param_1, int * param_2, int * param_3)
 * body: 00449f90-0044a06f
 */

int __cdecl FUN_00449f90(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = DAT_004e5e48;
  if (DAT_004e5e4c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_004e5e48;
  }
  for (; iVar1 < DAT_004e5e44; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_004e5e50 + iVar1) == '\0') goto LAB_0044a064;
  }
  iVar1 = 0;
  if (0 < DAT_004e5e48) {
    do {
      if (*(char *)(DAT_004e5e50 + iVar1) == '\0') goto LAB_0044a064;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e5e48);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar1 = -1;
LAB_0044a01e:
  FUN_00463b40((byte *)s_loading_chunk___d_004981bc);
  FUN_0044a090((void *)(iVar1 * 0x984 + DAT_004e5e40),param_2);
  FUN_0044a3f0((void *)(iVar1 * 0x984 + DAT_004e5e40),param_3);
  return iVar1;
LAB_0044a064:
  *(undefined1 *)(DAT_004e5e50 + iVar1) = 1;
  DAT_004e5e48 = iVar1;
  goto LAB_0044a01e;
}


