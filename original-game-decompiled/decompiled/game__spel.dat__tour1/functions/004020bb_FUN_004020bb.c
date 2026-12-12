
/* ==== FUN_004020bb @ 004020bb ==== 
 * signature: undefined4 __cdecl FUN_004020bb(int param_1)
 * body: 004020bb-00402119
 */

undefined4 __cdecl FUN_004020bb(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4);
  fVar2 = *(float *)(DAT_004e40e0 + 0x90 + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4);
  if (fVar1 * fVar1 + fVar2 * fVar2 < 20.0) {
    return 1;
  }
  return 0;
}


