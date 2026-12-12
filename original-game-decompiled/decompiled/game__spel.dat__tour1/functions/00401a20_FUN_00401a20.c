
/* ==== FUN_00401a20 @ 00401a20 ==== 
 * signature: undefined __cdecl FUN_00401a20(float param_1)
 * body: 00401a20-00401b34
 */

void __cdecl FUN_00401a20(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_1 * 0xa8;
  iVar1 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  if (0.0 < *(float *)(&DAT_004a27b0 + iVar3)) {
    iVar2 = iVar1 * 0xc4 + DAT_004e40e0;
    fVar4 = FUN_00449130(0x4e5de0);
    *(float *)(iVar2 + 0x90) =
         (float)((float10)*(float *)(iVar2 + 0x90) -
                fVar4 * (float10)*(float *)(iVar2 + 0x90) * (float10)0.25);
    iVar2 = iVar1 * 0xc4 + DAT_004e40e0;
    fVar4 = FUN_00449130(0x4e5de0);
    fVar4 = fVar4 * (float10)*(float *)(iVar2 + 0xa0);
    *(float *)(iVar2 + 0xa0) = (float)((float10)*(float *)(iVar2 + 0xa0) - (fVar4 + fVar4));
    fVar4 = FUN_00449130(0x4e5de0);
    *(float *)(&DAT_004a27b0 + iVar3) = (float)((float10)*(float *)(&DAT_004a27b0 + iVar3) - fVar4);
  }
  else {
    FUN_004174a0((int)param_1);
  }
  FUN_004171b0(param_1);
  FUN_00415cf0(iVar1);
  FUN_00415e00(iVar1);
  iVar2 = FUN_0040ac30(iVar1);
  if (iVar2 == -1) {
    FUN_00416050(iVar1);
  }
  if ((*(int *)(&DAT_004a2764 + iVar3) != 10) &&
     (*(float *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4) < 0.0)) {
    *(undefined4 *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4) = 0;
  }
  return;
}


