
/* ==== FUN_00401414 @ 00401414 ==== 
 * signature: undefined __register FUN_00401414(int * param_1)
 * body: 00401414-0040142b
 */

void FUN_00401414(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_00475450;
  DAT_00475450 = param_1;
  return;
}


