
/* ==== FUN_00419ed0 @ 00419ed0 ==== 
 * signature: undefined4 __register FUN_00419ed0(int param_1)
 * body: 00419ed0-00419ee4
 */

undefined4 FUN_00419ed0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  }
  return uVar1;
}


