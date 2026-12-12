
/* ==== FUN_00460b40 @ 00460b40 ==== 
 * signature: int __stdcall FUN_00460b40(void)
 * body: 00460b40-00460bec
 */

int FUN_00460b40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0050b5b4 == 0) {
    FUN_00463cf0((byte *)s__s__d____viewport_array_not_init_0049b0f8);
  }
  iVar2 = DAT_0050b5b0;
  if (*(int *)(DAT_0050b5b0 + 0xc) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 < *(int *)(iVar2 + 4)) {
    iVar4 = *(int *)(iVar2 + 0x10);
    iVar3 = iVar1;
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') goto LAB_00460be3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 4));
  }
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = *(int *)(iVar2 + 0x10);
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') {
LAB_00460be3:
        *(undefined1 *)(iVar4 + iVar3) = 1;
        *(int *)(iVar2 + 8) = iVar3;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return -1;
}


