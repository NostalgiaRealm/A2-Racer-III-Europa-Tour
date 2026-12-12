
/* ==== FUN_004610d0 @ 004610d0 ==== 
 * signature: undefined __cdecl FUN_004610d0(uint param_1)
 * body: 004610d0-004611cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004610d0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0050b5cc != 0) {
    if (DAT_0050b5cc == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b5c0);
    }
    if (DAT_0050b5cc != 0) {
      FUN_00471287(DAT_0050b5d0);
      DAT_0050b5cc = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_0050b5c0 = operator_new(param_1 * 0xc);
  DAT_0050b5c4 = param_1;
  _DAT_0050b5c8 = 0;
  DAT_0050b5d0 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050b5cc = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_0050b5d0 + iVar1) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return;
}


