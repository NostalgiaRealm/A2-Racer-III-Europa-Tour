
/* ==== FUN_00448320 @ 00448320 ==== 
 * signature: undefined __register FUN_00448320(int param_1, int param_2)
 * body: 00448320-00448353
 */

void FUN_00448320(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00403a20("Assertion failure");
  }
  DAT_00476840 = param_2;
  FUN_0040f49c(*(int *)(param_1 + 8),FUN_00448318);
  return;
}


