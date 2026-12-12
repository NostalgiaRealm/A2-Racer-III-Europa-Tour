
/* ==== FUN_00404940 @ 00404940 ==== 
 * signature: undefined __register FUN_00404940(VARIANTARG * param_1, int param_2)
 * body: 00404940-0040495f
 */

void FUN_00404940(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00404678(*(LPCSTR *)(param_2 + 8));
  FUN_0040470c(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


