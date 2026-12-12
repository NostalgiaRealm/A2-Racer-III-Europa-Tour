
/* ==== FUN_00407a00 @ 00407a00 ==== 
 * signature: int __register FUN_00407a00(undefined * param_1, undefined * param_2)
 * body: 00407a00-00407a37
 */

int FUN_00407a00(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_00403cb8((int)param_2);
  lpString2 = FUN_00403e7c(param_2);
  cchCount1 = FUN_00403cb8((int)param_1);
  lpString1 = FUN_00403e7c(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


