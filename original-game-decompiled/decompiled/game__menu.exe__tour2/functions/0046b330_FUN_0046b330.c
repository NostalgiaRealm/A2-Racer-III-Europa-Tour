
/* ==== FUN_0046b330 @ 0046b330 ==== 
 * signature: undefined FUN_0046b330(void)
 * body: 0046b330-0046b360
 */

void FUN_0046b330(int param_1,int param_2,uint param_3)

{
  char cVar1;
  
  cVar1 = FUN_004487ac(*(int *)(param_1 + 0x2c),param_2);
  if ((char)param_3 != cVar1) {
    FUN_00448890(*(int *)(param_1 + 0x2c),param_2,param_3);
    FUN_0046c0d4();
  }
  return;
}


