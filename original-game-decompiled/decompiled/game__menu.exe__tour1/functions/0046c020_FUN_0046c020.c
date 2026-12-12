
/* ==== FUN_0046c020 @ 0046c020 ==== 
 * signature: undefined FUN_0046c020(void)
 * body: 0046c020-0046c050
 */

void FUN_0046c020(int param_1,int param_2,uint param_3)

{
  char cVar1;
  
  cVar1 = FUN_00448824(*(int *)(param_1 + 0x2c),param_2);
  if ((char)param_3 != cVar1) {
    FUN_00448908(*(int *)(param_1 + 0x2c),param_2,param_3);
    FUN_0046ce18();
  }
  return;
}


