
/* ==== FUN_00440a90 @ 00440a90 ==== 
 * signature: undefined4 __register FUN_00440a90(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00440a90-00440abc
 */

undefined4 FUN_00440a90(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) &&
     (uVar1 = FUN_0040305c(param_1,*(undefined4 *)(*(int *)(param_4 + -4) + 8),param_3),
     (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


