
/* ==== FUN_00428530 @ 00428530 ==== 
 * signature: undefined4 __fastcall FUN_00428530(int param_1)
 * body: 00428530-0042854b
 */

undefined4 __fastcall FUN_00428530(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0xc))(*(int **)(param_1 + 0x54),param_1);
    return uVar1;
  }
  return 0;
}


