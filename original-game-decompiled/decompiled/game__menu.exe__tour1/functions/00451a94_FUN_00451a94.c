
/* ==== FUN_00451a94 @ 00451a94 ==== 
 * signature: undefined4 __register FUN_00451a94(int param_1, int param_2)
 * body: 00451a94-00451ac0
 */

undefined4 FUN_00451a94(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(*(int *)(param_1 + 0x11c) + 8))) {
    uVar1 = FUN_0040f128(*(int **)(param_1 + 0x11c),param_2);
    return uVar1;
  }
  return 0x40;
}


