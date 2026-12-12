
/* ==== FUN_004016e0 @ 004016e0 ==== 
 * signature: undefined __cdecl FUN_004016e0(int param_1, undefined4 param_2, float param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 004016e0-004018a3
 */

void __cdecl
FUN_004016e0(int param_1,undefined4 param_2,float param_3,undefined4 param_4,int param_5,int param_6
            )

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  iVar5 = param_1 * 0xa8;
  iVar2 = (&DAT_004a2760)[param_1 * 0x2a];
  iVar3 = FUN_0040e400(iVar2);
  pfVar1 = (float *)(iVar3 * 0x50 + 8 + DAT_004e5df8);
  lVar7 = FUN_004170a0(iVar2,*pfVar1,pfVar1[1],pfVar1[2]);
  uVar4 = (int)(uint)lVar7 >> 0x1f;
  param_5 = ((uint)lVar7 ^ uVar4) - uVar4;
  if (500 < param_5) {
    param_5 = 500;
  }
  fVar6 = FUN_004011f0(param_1,(float)param_5);
  if (fVar6 < (float10)3.4028235e+38) {
    param_3 = (float)fVar6;
  }
  fVar6 = FUN_00401220(param_1);
  if ((float)fVar6 < param_3) {
    param_3 = (float)fVar6;
  }
  if (((float)(&DAT_004a4a54)[param_6 * 3] < param_3) && (0.0 <= *(float *)(&DAT_004a27a8 + iVar5)))
  {
    param_3 = (float)(&DAT_004a4a54)[param_6 * 3];
  }
  if (((*(int *)(&DAT_004a2764 + iVar5) == 0x16) || (*(int *)(&DAT_004a2764 + iVar5) == 0x17)) &&
     (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar5) * 0xc4) < param_3)) {
    param_3 = *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar5) * 0xc4);
  }
  if (param_3 <= *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4)) {
    fVar6 = FUN_00449130(0x4e5de0);
    fVar6 = fVar6 * (float10)200.0 + (float10)*(float *)(&DAT_004a27dc + iVar5);
    *(float *)(&DAT_004a27dc + iVar5) = (float)fVar6;
    if ((float10)100.0 < fVar6) {
      *(undefined4 *)(&DAT_004a27dc + iVar5) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004a27d8 + iVar5) = 0;
    return;
  }
  fVar6 = FUN_00449130(0x4e5de0);
  fVar6 = fVar6 * (float10)*(float *)(&DAT_004a27fc + iVar5) +
          (float10)*(float *)(&DAT_004a27d8 + iVar5);
  *(float *)(&DAT_004a27d8 + iVar5) = (float)fVar6;
  if ((float10)100.0 < fVar6) {
    *(undefined4 *)(&DAT_004a27d8 + iVar5) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_004a27dc + iVar5) = 0;
  return;
}


