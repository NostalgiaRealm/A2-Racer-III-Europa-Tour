
/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined4 __cdecl FUN_00401f70(int param_1)
 * body: 00401f70-0040201f
 */

undefined4 __cdecl FUN_00401f70(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if (((&DAT_00489a58)[param_1 * 0x16] == 0) &&
     (30.0 <= *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4))) {
    fVar2 = FUN_00449130(0x4e5de0);
    uVar1 = FUN_00471ea1();
    if (((float)((int)uVar1 % 100) < (float)(fVar2 * (float10)50.0)) &&
       (*(float *)(&DAT_004a27a4 + param_1 * 0xa8) < 1.0)) {
      return 1;
    }
    *(undefined4 *)(&DAT_004a27a4 + param_1 * 0xa8) = 0;
  }
  return 0;
}


