
/* ==== FUN_00429200 @ 00429200 ==== 
 * signature: undefined FUN_00429200(void)
 * body: 00429200-00429222
 */

void FUN_00429200(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TButton_get_Action((int)param_1);
  if (param_2 == iVar1) {
    FUN_0040305c(param_1,param_2,0);
  }
  return;
}


