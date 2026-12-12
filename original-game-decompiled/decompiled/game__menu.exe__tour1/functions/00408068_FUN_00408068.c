
/* ==== FUN_00408068 @ 00408068 ==== 
 * signature: undefined __register FUN_00408068(undefined * param_1, int * param_2)
 * body: 00408068-004080a3
 */

void FUN_00408068(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00407f50(FUN_004080ac,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    FUN_00403a3c(param_2);
  }
  else {
    FUN_00403ebc((int)param_1,iVar1,0x7fffffff,param_2);
  }
  return;
}


