
/* ==== FUN_004368e8 @ 004368e8 ==== 
 * signature: int __register FUN_004368e8(int param_1, int param_2)
 * body: 004368e8-004368ff
 */

int FUN_004368e8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = FUN_0040f1b0(*(int *)(param_1 + 0x50),param_2);
  }
  return iVar1;
}


