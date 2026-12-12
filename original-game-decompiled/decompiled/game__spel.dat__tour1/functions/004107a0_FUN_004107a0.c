
/* ==== FUN_004107a0 @ 004107a0 ==== 
 * signature: undefined __cdecl FUN_004107a0(float param_1)
 * body: 004107a0-00410874
 */

void __cdecl FUN_004107a0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float local_c [3];
  
  iVar4 = FUN_0040e3c0((int)param_1);
  pfVar5 = (float *)((&DAT_004a4a58)[iVar4 * 3] * 0x50 + 8 + DAT_004e5df8);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  pfVar5 = (float *)FUN_00410690(local_c,(int)param_1,(&DAT_004a4a58)[iVar4 * 3]);
  FUN_004019e0((int)param_1,iVar4,(int)(fVar1 + *pfVar5),fVar2 + pfVar5[1],fVar3 + pfVar5[2]);
  FUN_00401a20(param_1);
  iVar4 = (int)param_1 * 0xa8;
  fVar6 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_004a27a8 + iVar4));
  fVar6 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a4 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_004a27a4 + iVar4));
  return;
}


