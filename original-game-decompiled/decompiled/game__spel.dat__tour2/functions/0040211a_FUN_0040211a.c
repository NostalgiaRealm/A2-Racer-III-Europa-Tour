
/* ==== FUN_0040211a @ 0040211a ==== 
 * signature: undefined4 __cdecl FUN_0040211a(int param_1)
 * body: 0040211a-00402255
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040211a(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(&DAT_004a2790 + param_1 * 0xa8);
  if (iVar1 == DAT_004da8a0) {
    if (DAT_004da460 == 3) {
      return 0;
    }
  }
  else {
    iVar5 = 0;
    piVar4 = &DAT_004a2760;
    do {
      if (*piVar4 == iVar1) break;
      piVar4 = piVar4 + 0x2a;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0x4a2b50);
    if (iVar5 == 6) {
      FUN_00463cf0((byte *)s_Racer_not_found__File__s_Line__d_00486808);
    }
    else if (*(int *)(&DAT_004a2764 + iVar5 * 0xa8) == 9) {
      return 0;
    }
  }
  if ((ABS(*(float *)(DAT_004e40e0 + iVar1 * 0xc4 + 0x90)) +
       ABS(*(float *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4)) < _DAT_004a3ba8) &&
     (iVar5 = *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9 +
              DAT_0050af00,
     iVar1 = *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4),
     fVar2 = *(float *)(iVar5 + 0x50) - *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8),
     fVar3 = *(float *)(iVar5 + 0x58) - *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8),
     fVar2 * fVar2 + fVar3 * fVar3 < 5000.0)) {
    return 1;
  }
  return 0;
}


