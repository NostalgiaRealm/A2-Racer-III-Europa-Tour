
/* ==== FUN_00404910 @ 00404910 ==== 
 * signature: undefined __register FUN_00404910(VARIANTARG * param_1, int param_2)
 * body: 00404910-0040493c
 */

void FUN_00404910(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00404654(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_0040470c(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}


