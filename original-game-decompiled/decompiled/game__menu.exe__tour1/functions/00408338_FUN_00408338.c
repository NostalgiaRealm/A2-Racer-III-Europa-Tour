
/* ==== FUN_00408338 @ 00408338 ==== 
 * signature: int * __register FUN_00408338(int param_1)
 * body: 00408338-0040834b
 */

int * FUN_00408338(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026ac(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


