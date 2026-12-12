
/* ==== FUN_00471141 @ 00471141 ==== 
 * signature: undefined4 __fastcall FUN_00471141(int param_1)
 * body: 00471141-00471151
 */

undefined4 __fastcall FUN_00471141(int param_1)

{
  **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) + 1;
  **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + -2;
  return **(undefined4 **)(param_1 + 0x1c);
}


