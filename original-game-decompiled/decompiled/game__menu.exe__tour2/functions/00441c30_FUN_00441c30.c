
/* ==== FUN_00441c30 @ 00441c30 ==== 
 * signature: int __register FUN_00441c30(int param_1)
 * body: 00441c30-00441c48
 */

int FUN_00441c30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_00473e24)();
    return iVar1;
  }
  return iVar1;
}


