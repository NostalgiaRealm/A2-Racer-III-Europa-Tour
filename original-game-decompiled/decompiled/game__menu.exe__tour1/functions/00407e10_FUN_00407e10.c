
/* ==== FUN_00407e10 @ 00407e10 ==== 
 * signature: undefined4 __register FUN_00407e10(undefined * param_1)
 * body: 00407e10-00407e1f
 */

undefined4 FUN_00407e10(undefined *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00407da8(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}


