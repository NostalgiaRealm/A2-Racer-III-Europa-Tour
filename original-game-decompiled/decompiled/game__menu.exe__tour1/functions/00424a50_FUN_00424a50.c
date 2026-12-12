
/* ==== FUN_00424a50 @ 00424a50 ==== 
 * signature: undefined __register FUN_00424a50(undefined * param_1, int * param_2)
 * body: 00424a50-00424a87
 */

void FUN_00424a50(undefined *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040b5f4(&DAT_00424a90,param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403ad4(param_2,(int)param_1);
  }
  else {
    FUN_00403ebc((int)param_1,1,(uint)(pCVar1 + -1),param_2);
  }
  return;
}


