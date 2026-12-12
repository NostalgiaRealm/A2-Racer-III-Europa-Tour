
/* ==== FUN_00450410 @ 00450410 ==== 
 * signature: undefined __cdecl FUN_00450410(uint param_1)
 * body: 00450410-004505eb
 */

void __cdecl FUN_00450410(uint param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00463b40((byte *)s_Initing__d_damage_objects__00498b18);
  if (DAT_004e9aa4 != 0) {
    if (DAT_004e9aa4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004e9a98);
    }
    if (DAT_004e9aa4 != 0) {
      FUN_00471287(DAT_004e9aa8);
      DAT_004e9aa4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_004e9a98 = operator_new(param_1 * 4);
  DAT_004e9a9c = param_1;
  DAT_004e9aa0 = 0;
  DAT_004e9aa8 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e9aa4 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_004e9aa8 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  FUN_00463b40((byte *)s_Initialising____00498b04);
  iVar2 = 0;
  if ((int)param_1 < 1) {
LAB_004505d1:
    FUN_00463b40((byte *)s_Done__00498afc);
    return;
  }
LAB_00450533:
  iVar1 = DAT_004e9aa0;
  if (DAT_004e9aa4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar1 = DAT_004e9aa0;
  }
  for (; iVar1 < (int)DAT_004e9a9c; iVar1 = iVar1 + 1) {
    if (*(char *)((int)DAT_004e9aa8 + iVar1) == '\0') goto LAB_004505e1;
  }
  iVar1 = 0;
  if (0 < DAT_004e9aa0) {
    do {
      if (*(char *)((int)DAT_004e9aa8 + iVar1) == '\0') goto LAB_004505e1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e9aa0);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  goto LAB_004505b9;
LAB_004505e1:
  *(undefined1 *)((int)DAT_004e9aa8 + iVar1) = 1;
  DAT_004e9aa0 = iVar1;
LAB_004505b9:
  iVar2 = iVar2 + 1;
  *(undefined4 *)((int)DAT_004e9a98 + iVar2 * 4 + -4) = 0;
  if ((int)param_1 <= iVar2) goto LAB_004505d1;
  goto LAB_00450533;
}


