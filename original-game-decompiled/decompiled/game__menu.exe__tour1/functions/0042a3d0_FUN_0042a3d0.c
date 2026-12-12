
/* ==== FUN_0042a3d0 @ 0042a3d0 ==== 
 * signature: int __register FUN_0042a3d0(int param_1)
 * body: 0042a3d0-0042a3ee
 */

int FUN_0042a3d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x128) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x128) + 8);
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0x184) + 8);
  }
  return iVar1;
}


