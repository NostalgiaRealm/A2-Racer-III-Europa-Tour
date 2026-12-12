
/* ==== FUN_00456850 @ 00456850 ==== 
 * signature: undefined __fastcall FUN_00456850(int * param_1)
 * body: 00456850-00456984
 */

void __fastcall FUN_00456850(int *param_1)

{
  FUN_00463b40((byte *)s_Exit_animsys_00499b14);
  if (*param_1 != 0) {
    FUN_004578a0((int)param_1);
    if (param_1[9] == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287((LPVOID)param_1[6]);
    }
    if (param_1[9] != 0) {
      FUN_00471287((LPVOID)param_1[10]);
      param_1[9] = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
    if (*(int *)((int)param_1 + 0x6a) == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(*(LPVOID *)((int)param_1 + 0x5e));
    }
    if (*(int *)((int)param_1 + 0x6a) != 0) {
      FUN_00471287(*(LPVOID *)((int)param_1 + 0x6e));
      *(undefined4 *)((int)param_1 + 0x6a) = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
    if (param_1[0x2c] == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287((LPVOID)param_1[0x29]);
    }
    if (param_1[0x2c] != 0) {
      FUN_00471287((LPVOID)param_1[0x2d]);
      param_1[0x2c] = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  *param_1 = 0;
  return;
}


