
/* ==== FUN_004079cc @ 004079cc ==== 
 * signature: undefined __register FUN_004079cc(undefined * param_1, int * param_2)
 * body: 004079cc-004079fe
 */

void FUN_004079cc(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00403cb8((int)param_1);
  puVar1 = (undefined4 *)FUN_00403e7c(param_1);
  FUN_00403b20(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharLowerBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


