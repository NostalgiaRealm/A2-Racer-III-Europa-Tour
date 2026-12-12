
/* ==== FUN_004135f0 @ 004135f0 ==== 
 * signature: float10 __cdecl FUN_004135f0(int param_1, int param_2)
 * body: 004135f0-0041366f
 */

float10 __cdecl FUN_004135f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  fVar4 = (float10)500.0;
  local_4 = (float)fVar4;
  iVar2 = param_2 * 0x50;
  iVar1 = *(int *)(iVar2 + 0x24 + DAT_004e5df8);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar1 = FUN_00449b70((void *)(iVar2 + DAT_004e5df8),iVar3);
      if ((iVar1 != param_1) && (*(float *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4) < local_4)) {
        local_4 = *(float *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24 + DAT_004e5df8));
    fVar4 = (float10)local_4;
  }
  return fVar4;
}


