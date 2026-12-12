
/* ==== FUN_00424a84 @ 00424a84 ==== 
 * signature: undefined __register FUN_00424a84(undefined * param_1, int * param_2)
 * body: 00424a84-00424abb
 */

void FUN_00424a84(undefined *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040b5e4(&DAT_00424ac4,param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403ac4(param_2,(int)param_1);
  }
  else {
    FUN_00403eac((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


