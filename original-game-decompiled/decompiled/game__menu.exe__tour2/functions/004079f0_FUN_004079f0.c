
/* ==== FUN_004079f0 @ 004079f0 ==== 
 * signature: int __register FUN_004079f0(undefined * param_1, undefined * param_2)
 * body: 004079f0-00407a27
 */

int FUN_004079f0(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_00403ca8((int)param_2);
  lpString2 = FUN_00403e6c(param_2);
  cchCount1 = FUN_00403ca8((int)param_1);
  lpString1 = FUN_00403e6c(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


