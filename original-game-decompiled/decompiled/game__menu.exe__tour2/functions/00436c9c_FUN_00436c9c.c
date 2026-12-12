
/* ==== FUN_00436c9c @ 00436c9c ==== 
 * signature: undefined FUN_00436c9c(void)
 * body: 00436c9c-00436cbe
 */

void FUN_00436c9c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TMenuItem_get_Action((int)param_1);
  if (param_2 == iVar1) {
    FUN_0040304c(param_1,param_2,0);
  }
  return;
}


