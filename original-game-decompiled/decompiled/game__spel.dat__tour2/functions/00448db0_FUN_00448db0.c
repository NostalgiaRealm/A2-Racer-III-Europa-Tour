
/* ==== FUN_00448db0 @ 00448db0 ==== 
 * signature: undefined __stdcall FUN_00448db0(void)
 * body: 00448db0-00448eb6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00448db0(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004e5da4 = 0;
  _strncpy(&DAT_004e5dac,s_g_elapsed_buffer_00497e74,0x19);
  _strncpy(&DAT_004e5dc5,s_float_00497e6c,0x19);
  if (DAT_004e5da4 != 0) {
    if (DAT_004e5da4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004e5d98);
    }
    if (DAT_004e5da4 != 0) {
      FUN_00471287(DAT_004e5da8);
      DAT_004e5da4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e5d98 = operator_new(0x10);
  DAT_004e5d9c = 4;
  _DAT_004e5da0 = 0;
  DAT_004e5da8 = operator_new(4);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e5da4 = 1;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined1 *)((int)DAT_004e5da8 + iVar1) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  FUN_00471dde(0x448ec0);
  return;
}


