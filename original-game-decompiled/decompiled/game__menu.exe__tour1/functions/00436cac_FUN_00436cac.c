
/* ==== FUN_00436cac @ 00436cac ==== 
 * signature: undefined FUN_00436cac(void)
 * body: 00436cac-00436cce
 */

void FUN_00436cac(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TMenuItem_get_Action((int)param_1);
  if (param_2 == iVar1) {
    FUN_0040305c(param_1,param_2,0);
  }
  return;
}


