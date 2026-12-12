
/* ==== FUN_0045cd00 @ 0045cd00 ==== 
 * signature: int __cdecl FUN_0045cd00(int param_1, int param_2)
 * body: 0045cd00-0045cd42
 */

int __cdecl FUN_0045cd00(int param_1,int param_2)

{
  if (*(float *)(param_1 + 0xc) < *(float *)(param_2 + 0xc)) {
    return DAT_0049a2f0;
  }
  if (*(float *)(param_1 + 0xc) != *(float *)(param_2 + 0xc)) {
    return -DAT_0049a2f0;
  }
  return 0;
}


