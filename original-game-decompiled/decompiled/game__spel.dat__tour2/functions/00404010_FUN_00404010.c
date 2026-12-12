
/* ==== FUN_00404010 @ 00404010 ==== 
 * signature: undefined __cdecl FUN_00404010(float param_1)
 * body: 00404010-0040415d
 */

void __cdecl FUN_00404010(float param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  iVar1 = FUN_0040e3c0((int)param_1);
  pfVar2 = (float *)((&DAT_004a4a58)[iVar1 * 3] * 0x50 + 8 + DAT_004e5df8);
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  local_10 = pfVar2[2];
  iVar3 = (int)param_1 * 0xa8;
  if (*(int *)(*(int *)(&DAT_004a2770 + iVar3) + *(int *)(&DAT_004a2768 + iVar3) * 8) == 7) {
    pfVar2 = (float *)FUN_00410690(local_c,(int)param_1,(&DAT_004a4a58)[iVar1 * 3]);
    local_18 = local_18 + *pfVar2;
    local_14 = local_14 + pfVar2[1];
    local_10 = local_10 + pfVar2[2];
  }
  FUN_004019e0((int)param_1,iVar1,(int)local_18,local_14,local_10);
  if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar3) * 0xc4) <
      *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4)) {
    *(undefined4 *)(&DAT_004a27d8 + iVar3) = 0;
    fVar4 = FUN_00449130(0x4e5de0);
    fVar4 = fVar4 * (float10)400.0 + (float10)*(float *)(&DAT_004a27dc + iVar3);
    *(float *)(&DAT_004a27dc + iVar3) = (float)fVar4;
    if ((float10)100.0 < fVar4) {
      *(undefined4 *)(&DAT_004a27dc + iVar3) = 0x42c80000;
    }
  }
  FUN_00401a20(param_1);
  fVar4 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_004a27a8 + iVar3));
  return;
}


