
/* ==== FUN_00463890 @ 00463890 ==== 
 * signature: undefined4 __cdecl FUN_00463890(uint param_1)
 * body: 00463890-0046398f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00463890(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0050b6c4 != 0) {
    if (DAT_0050b6c4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b6b8);
    }
    if (DAT_0050b6c4 != 0) {
      FUN_00471287(DAT_0050b6c8);
      DAT_0050b6c4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_0050b6b8 = operator_new(param_1 * 4);
  DAT_0050b6bc = param_1;
  _DAT_0050b6c0 = 0;
  DAT_0050b6c8 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050b6c4 = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_0050b6c8 + iVar1) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return 0;
}


