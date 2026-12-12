
/* ==== FUN_00424a94 @ 00424a94 ==== 
 * signature: undefined __register FUN_00424a94(undefined * param_1, int * param_2)
 * body: 00424a94-00424acb
 */

void FUN_00424a94(undefined *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040b5f4(&DAT_00424ad4,param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403ad4(param_2,(int)param_1);
  }
  else {
    FUN_00403ebc((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


