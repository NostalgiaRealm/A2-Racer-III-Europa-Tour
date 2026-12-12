
/* ==== FUN_0044bb50 @ 0044bb50 ==== 
 * signature: undefined __fastcall FUN_0044bb50(int param_1)
 * body: 0044bb50-0044bba3
 */

void __fastcall FUN_0044bb50(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(*(LPVOID *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00471287(*(LPVOID *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


