
/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: float10 __cdecl FUN_00401220(int param_1)
 * body: 00401220-00401321
 */

float10 __cdecl FUN_00401220(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (((int)(&DAT_00489a58)[param_1 * 0x16] < DAT_004da8e0) &&
     (*(int *)(&DAT_004a2774 + param_1 * 0xa8) == -1)) {
    iVar2 = 0;
    piVar4 = &DAT_00489a58;
    piVar3 = &DAT_004a2760;
    do {
      if (*piVar4 == (&DAT_00489a58)[param_1 * 0x16] + 1) {
        if (*(float *)(DAT_004e40e0 + 0x98 + *piVar3 * 0xc4) < 20.0) break;
        iVar1 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                             *(int *)(DAT_004e40e0 + *piVar3 * 0xc4 + 0x1c));
        if ((int)(&DAT_004a4a90)[*piVar4] < iVar1) {
          return (float10)*(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[iVar2 * 0x2a] * 0xc4) -
                 (float10)5.0;
        }
      }
      piVar3 = piVar3 + 0x2a;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0x16;
    } while ((int)piVar3 < 0x4a2b50);
  }
  return (float10)3.4028235e+38;
}


