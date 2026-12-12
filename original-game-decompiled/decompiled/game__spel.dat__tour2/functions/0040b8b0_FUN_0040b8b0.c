
/* ==== FUN_0040b8b0 @ 0040b8b0 ==== 
 * signature: float10 __cdecl FUN_0040b8b0(int param_1, float param_2)
 * body: 0040b8b0-0040b92c
 */

float10 __cdecl FUN_0040b8b0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_2 * 0x50;
  iVar4 = 0;
  param_2 = 500.0;
  iVar1 = *(int *)(iVar3 + 0x24 + DAT_004e5df8);
  if (iVar1 < 1) {
    return (float10)500.0;
  }
  do {
    iVar2 = FUN_00449b70((void *)(DAT_004e5df8 + iVar3),iVar4);
    if ((iVar2 != param_1) && (*(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4) < param_2)) {
      param_2 = *(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  return (float10)param_2;
}


