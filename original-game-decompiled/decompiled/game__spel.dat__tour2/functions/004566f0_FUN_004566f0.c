
/* ==== FUN_004566f0 @ 004566f0 ==== 
 * signature: undefined __fastcall FUN_004566f0(int * param_1)
 * body: 004566f0-00456843
 */

void __fastcall FUN_004566f0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004809a4;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  if (*param_1 == 1) {
    ExceptionList = &local_c;
    FUN_00456850(param_1);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (param_1[0x2c] == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287((LPVOID)param_1[0x29]);
  }
  if (param_1[0x2c] != 0) {
    FUN_00471287((LPVOID)param_1[0x2d]);
    param_1[0x2c] = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  local_4 = local_4 & 0xffffff00;
  if (*(int *)((int)param_1 + 0x6a) == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(*(LPVOID *)((int)param_1 + 0x5e));
  }
  if (*(int *)((int)param_1 + 0x6a) != 0) {
    FUN_00471287(*(LPVOID *)((int)param_1 + 0x6e));
    *(undefined4 *)((int)param_1 + 0x6a) = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  local_4 = 0xffffffff;
  if (param_1[9] == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287((LPVOID)param_1[6]);
  }
  if (param_1[9] != 0) {
    FUN_00471287((LPVOID)param_1[10]);
    param_1[9] = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  ExceptionList = local_c;
  return;
}


