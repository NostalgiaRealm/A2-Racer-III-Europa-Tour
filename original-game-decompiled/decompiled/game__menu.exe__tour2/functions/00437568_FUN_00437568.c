
/* ==== FUN_00437568 @ 00437568 ==== 
 * signature: undefined __register FUN_00437568(int * param_1, int param_2)
 * body: 00437568-0043759f
 */

void FUN_00437568(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_00437458(param_1);
  if ((PTR_DAT_004740b0[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_004374ec(param_1);
    }
    else {
      FUN_00437a04(param_1);
    }
  }
  return;
}


