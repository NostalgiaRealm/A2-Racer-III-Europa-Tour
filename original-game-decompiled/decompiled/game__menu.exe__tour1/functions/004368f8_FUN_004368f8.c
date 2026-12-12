
/* ==== FUN_004368f8 @ 004368f8 ==== 
 * signature: int __register FUN_004368f8(int param_1, int param_2)
 * body: 004368f8-0043690f
 */

int FUN_004368f8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = FUN_0040f1c0(*(int *)(param_1 + 0x50),param_2);
  }
  return iVar1;
}


