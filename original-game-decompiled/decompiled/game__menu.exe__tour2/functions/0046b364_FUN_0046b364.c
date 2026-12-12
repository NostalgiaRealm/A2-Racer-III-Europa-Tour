
/* ==== FUN_0046b364 @ 0046b364 ==== 
 * signature: undefined __register FUN_0046b364(int param_1, int param_2, uint param_3)
 * body: 0046b364-0046b394
 */

void FUN_0046b364(int param_1,int param_2,uint param_3)

{
  char cVar1;
  
  cVar1 = FUN_004487ac(*(int *)(param_1 + 0x24),param_2);
  if ((char)param_3 != cVar1) {
    FUN_00448890(*(int *)(param_1 + 0x24),param_2,param_3);
    FUN_0046c0d4();
  }
  return;
}


