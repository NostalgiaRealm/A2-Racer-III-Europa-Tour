
/* ==== FUN_00410880 @ 00410880 ==== 
 * signature: undefined __cdecl FUN_00410880(int param_1)
 * body: 00410880-004109cd
 */

void __cdecl FUN_00410880(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xa8;
  if (*(int *)(&DAT_004a2774 + iVar4) == -1) {
    iVar2 = 0;
    piVar3 = (int *)(&DAT_004a2778 + iVar4);
    while (*piVar3 !=
           (*(int *)(DAT_004a3b10 + 0x60 +
                    *(int *)(DAT_004e40e0 + 0x10 + (&DAT_00489a5c)[param_1 * 0x16] * 0xc4) * 0x6c) *
           100) / (DAT_004e5e44 * DAT_004da4bc)) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
      if (2 < iVar2) {
        return;
      }
    }
    if (iVar2 < 3) {
      *(int *)(&DAT_004a2774 + iVar4) = iVar2;
      *(float *)(&DAT_004a2800 + iVar4) = *(float *)(&DAT_004a2800 + iVar4) + 3.0;
      fVar1 = *(float *)(&DAT_004a4f74 + param_1 * 0x7c);
      *(undefined4 *)(&DAT_004a27a4 + iVar4) = 0;
      *(float *)(&DAT_004a4f74 + param_1 * 0x7c) = fVar1 + 5.0;
      return;
    }
  }
  else {
    fVar5 = FUN_00449130(0x4e5de0);
    fVar1 = *(float *)(&DAT_004a27a4 + iVar4);
    *(float *)(&DAT_004a27a4 + iVar4) = (float)(fVar5 + (float10)fVar1);
    if ((float10)*(int *)(&DAT_004a277c + (param_1 * 0x15 + *(int *)(&DAT_004a2774 + iVar4)) * 8) <
        fVar5 + (float10)fVar1) {
      *(undefined4 *)(&DAT_004a2774 + iVar4) = 0xffffffff;
      *(float *)(&DAT_004a2800 + iVar4) = *(float *)(&DAT_004a2800 + iVar4) - 3.0;
      fVar1 = *(float *)(&DAT_004a4f74 + param_1 * 0x7c);
      *(undefined4 *)(&DAT_004a27a4 + iVar4) = 0;
      *(float *)(&DAT_004a4f74 + param_1 * 0x7c) = fVar1 - 5.0;
    }
  }
  return;
}


