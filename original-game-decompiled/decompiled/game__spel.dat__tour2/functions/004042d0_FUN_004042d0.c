
/* ==== FUN_004042d0 @ 004042d0 ==== 
 * signature: undefined __cdecl FUN_004042d0(float param_1)
 * body: 004042d0-004043bf
 */

void __cdecl FUN_004042d0(float param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_0040e3c0((int)param_1);
  piVar1 = (int *)((&DAT_004a4a58)[iVar2 * 3] * 0x50 + 8 + DAT_004e5df8);
  FUN_004019e0((int)param_1,iVar2,*piVar1,(float)piVar1[1],piVar1[2]);
  iVar2 = (int)param_1 * 0xa8;
  if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar2) * 0xc4) - 5.0 <
      *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4)) {
    *(undefined4 *)(&DAT_004a27d8 + iVar2) = 0;
    fVar3 = FUN_00449130(0x4e5de0);
    fVar3 = fVar3 * (float10)400.0 + (float10)*(float *)(&DAT_004a27dc + iVar2);
    *(float *)(&DAT_004a27dc + iVar2) = (float)fVar3;
    if ((float10)100.0 < fVar3) {
      *(undefined4 *)(&DAT_004a27dc + iVar2) = 0x42c80000;
    }
  }
  FUN_00401a20(param_1);
  fVar3 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_004a27a8 + iVar2));
  return;
}


