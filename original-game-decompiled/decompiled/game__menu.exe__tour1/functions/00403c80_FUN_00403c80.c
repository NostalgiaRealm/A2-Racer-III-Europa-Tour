
/* ==== FUN_00403c80 @ 00403c80 ==== 
 * signature: undefined __register FUN_00403c80(int * param_1, LPCWSTR param_2)
 * body: 00403c80-00403c8f
 */

void FUN_00403c80(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_00403b50(param_1,param_2,uVar1);
  return;
}


