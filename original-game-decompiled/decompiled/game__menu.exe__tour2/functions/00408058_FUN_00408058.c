
/* ==== FUN_00408058 @ 00408058 ==== 
 * signature: undefined __register FUN_00408058(undefined * param_1, int * param_2)
 * body: 00408058-00408093
 */

void FUN_00408058(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00407f40(FUN_0040809c,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    FUN_00403a2c(param_2);
  }
  else {
    FUN_00403eac((int)param_1,iVar1,0x7fffffff,param_2);
  }
  return;
}


