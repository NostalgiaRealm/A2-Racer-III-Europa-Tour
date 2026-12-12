
/* ==== FUN_00437578 @ 00437578 ==== 
 * signature: undefined __register FUN_00437578(int * param_1, int param_2)
 * body: 00437578-004375af
 */

void FUN_00437578(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_00437468(param_1);
  if ((PTR_DAT_004750b0[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_004374fc(param_1);
    }
    else {
      FUN_00437a14(param_1);
    }
  }
  return;
}


