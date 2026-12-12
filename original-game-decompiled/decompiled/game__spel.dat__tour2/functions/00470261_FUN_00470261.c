
/* ==== FUN_00470261 @ 00470261 ==== 
 * signature: undefined4 __fastcall FUN_00470261(int param_1)
 * body: 00470261-00470270
 */

undefined4 __fastcall FUN_00470261(int param_1)

{
  **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) + 1;
  **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + -1;
  return **(undefined4 **)(param_1 + 0x1c);
}


