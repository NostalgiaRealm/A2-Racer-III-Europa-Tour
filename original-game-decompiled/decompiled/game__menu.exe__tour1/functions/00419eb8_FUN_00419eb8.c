
/* ==== FUN_00419eb8 @ 00419eb8 ==== 
 * signature: undefined4 __register FUN_00419eb8(int param_1)
 * body: 00419eb8-00419ecc
 */

undefined4 FUN_00419eb8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  }
  return uVar1;
}


