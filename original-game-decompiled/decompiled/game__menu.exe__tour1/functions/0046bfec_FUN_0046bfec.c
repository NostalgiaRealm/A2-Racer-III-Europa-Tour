
/* ==== FUN_0046bfec @ 0046bfec ==== 
 * signature: undefined __register FUN_0046bfec(int param_1, int param_2, int param_3)
 * body: 0046bfec-0046c01c
 */

void FUN_0046bfec(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0044847c(*(int *)(param_1 + 0x28),param_2);
  if (param_3 != iVar1) {
    FUN_00448560(*(int *)(param_1 + 0x28),param_2,param_3);
    FUN_0046ce18();
  }
  return;
}


