
/* ==== FUN_004079bc @ 004079bc ==== 
 * signature: undefined __register FUN_004079bc(undefined * param_1, int * param_2)
 * body: 004079bc-004079ee
 */

void FUN_004079bc(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00403ca8((int)param_1);
  puVar1 = (undefined4 *)FUN_00403e6c(param_1);
  FUN_00403b10(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharLowerBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


