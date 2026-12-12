
/* ==== FUN_0046c054 @ 0046c054 ==== 
 * signature: undefined __register FUN_0046c054(int param_1, int param_2, uint param_3)
 * body: 0046c054-0046c084
 */

void FUN_0046c054(int param_1,int param_2,uint param_3)

{
  char cVar1;
  
  cVar1 = FUN_00448824(*(int *)(param_1 + 0x24),param_2);
  if ((char)param_3 != cVar1) {
    FUN_00448908(*(int *)(param_1 + 0x24),param_2,param_3);
    FUN_0046ce18();
  }
  return;
}


