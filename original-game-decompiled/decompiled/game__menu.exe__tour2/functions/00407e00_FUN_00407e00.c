
/* ==== FUN_00407e00 @ 00407e00 ==== 
 * signature: undefined4 __register FUN_00407e00(undefined * param_1)
 * body: 00407e00-00407e0f
 */

undefined4 FUN_00407e00(undefined *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00407d98(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}


