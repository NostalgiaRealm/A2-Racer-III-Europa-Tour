
/* ==== FUN_00408328 @ 00408328 ==== 
 * signature: int * __register FUN_00408328(int param_1)
 * body: 00408328-0040833b
 */

int * FUN_00408328(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026ac(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


