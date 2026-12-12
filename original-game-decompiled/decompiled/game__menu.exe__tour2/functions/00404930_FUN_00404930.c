
/* ==== FUN_00404930 @ 00404930 ==== 
 * signature: undefined __register FUN_00404930(VARIANTARG * param_1, int param_2)
 * body: 00404930-0040494f
 */

void FUN_00404930(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00404668(*(LPCSTR *)(param_2 + 8));
  FUN_004046fc(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


