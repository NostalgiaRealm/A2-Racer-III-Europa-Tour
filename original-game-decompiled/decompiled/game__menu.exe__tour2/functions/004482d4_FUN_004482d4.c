
/* ==== FUN_004482d4 @ 004482d4 ==== 
 * signature: undefined __register FUN_004482d4(int param_1, int param_2)
 * body: 004482d4-00448307
 */

void FUN_004482d4(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00403a10("Assertion failure");
  }
  DAT_00475840 = param_2;
  FUN_0040f48c(*(int *)(param_1 + 8),FUN_004482cc);
  return;
}


