
/* ==== FUN_00449130 @ 00449130 ==== 
 * signature: float10 __fastcall FUN_00449130(int param_1)
 * body: 00449130-00449161
 */

float10 __fastcall FUN_00449130(int param_1)

{
  if (*(float *)(param_1 + 0xc) == 0.0) {
    return (float10)0.1;
  }
  if (0.1 < *(float *)(param_1 + 0xc)) {
    return (float10)0.1;
  }
  return (float10)*(float *)(param_1 + 0xc);
}


