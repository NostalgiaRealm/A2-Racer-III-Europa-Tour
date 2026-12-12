
/* ==== FUN_0040b92d @ 0040b92d ==== 
 * signature: float10 __stdcall FUN_0040b92d(int param_1)
 * body: 0040b92d-0040b92f
 */

float10 FUN_0040b92d(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fStack_4;
  
  iVar5 = 0;
  fStack_4 = 100.0;
  iVar1 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar4 = *(int *)(DAT_004e40e0 + 0x24 + iVar1 * 0xc4) * 0x50;
  if (0 < *(int *)(iVar4 + 0x24 + DAT_004e5df8)) {
    do {
      iVar2 = FUN_00449b70((void *)(iVar4 + DAT_004e5df8),iVar5);
      if (iVar1 != iVar2) {
        iVar2 = iVar2 * 0xc4;
        iVar3 = DAT_0050af00 + *(int *)(iVar2 + 0xc + DAT_004e40e0) * 0xa9;
        fVar6 = FUN_0040b730(iVar1,*(float *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54),
                             *(float *)(iVar3 + 0x58));
        if ((((float10)-512.0 < fVar6) && (fVar6 < (float10)512.0)) &&
           (*(float *)(iVar2 + 0x98 + DAT_004e40e0) < fStack_4)) {
          fStack_4 = *(float *)(iVar2 + 0x98 + DAT_004e40e0) - 3.0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar4 + 0x24 + DAT_004e5df8));
  }
  return (float10)fStack_4;
}


