
/* ==== FUN_0040a7e0 @ 0040a7e0 ==== 
 * signature: undefined __cdecl FUN_0040a7e0(int param_1)
 * body: 0040a7e0-0040a99e
 */

void __cdecl FUN_0040a7e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar1 = param_1;
  iVar4 = *(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4) + -2;
  if (iVar4 < 0) {
    iVar4 = iVar4 + DAT_004e5e44;
  }
  piVar2 = &DAT_004a2b50;
  do {
    if (*piVar2 == param_1) {
      return;
    }
    piVar2 = piVar2 + 0x2a;
  } while ((int)piVar2 < 0x4a3b10);
  iVar3 = 0;
  piVar2 = &DAT_004a2760;
  while ((iVar4 != *(int *)(DAT_004e40e0 + 0x1c + *piVar2 * 0xc4) ||
         (*(float *)(DAT_004e40e0 + *piVar2 * 0xc4 + 0x98) < (float)piVar2[0x1b]))) {
    piVar2 = piVar2 + 0x2a;
    iVar3 = iVar3 + 1;
    if (0x4a2b4f < (int)piVar2) {
      if ((iVar4 == DAT_004da8c4) && (FUN_004094c0(param_1,&param_1,&local_4), param_1 != 0)) {
        switch(param_1) {
        case 4:
          if (DAT_004a3bc4 < *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4)) {
            FUN_00406030(iVar1,DAT_004da8a0);
            return;
          }
          break;
        case 5:
          if (DAT_004a3bc8 < *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4)) {
            FUN_00406030(iVar1,DAT_004da8a0);
            return;
          }
          break;
        case 6:
          if (DAT_004a3bcc < *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4)) {
            FUN_00406030(iVar1,DAT_004da8a0);
            return;
          }
          break;
        case 8:
          if (DAT_004a3bd0 < *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4)) {
            FUN_00406030(iVar1,DAT_004da8a0);
          }
        }
      }
      return;
    }
  }
  FUN_00406030(param_1,(&DAT_004a2760)[iVar3 * 0x2a]);
  return;
}


