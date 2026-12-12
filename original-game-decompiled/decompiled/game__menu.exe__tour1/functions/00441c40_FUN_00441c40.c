
/* ==== FUN_00441c40 @ 00441c40 ==== 
 * signature: int __register FUN_00441c40(int param_1)
 * body: 00441c40-00441c58
 */

int FUN_00441c40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_00474e24)();
    return iVar1;
  }
  return iVar1;
}


