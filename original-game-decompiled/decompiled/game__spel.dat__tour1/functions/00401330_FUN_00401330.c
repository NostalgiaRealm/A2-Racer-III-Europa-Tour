
/* ==== FUN_00401330 @ 00401330 ==== 
 * signature: undefined __cdecl FUN_00401330(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00401330-0040141f
 */

void __cdecl FUN_00401330(int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0xa8;
  FUN_004170a0((&DAT_004a2760)[param_1 * 0x2a],param_2,param_3,param_4);
  if (*(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) < 40.0) {
    fVar2 = FUN_00449130(0x4e5de0);
    fVar2 = fVar2 * (float10)75.0 + (float10)*(float *)(&DAT_004a27d8 + iVar1);
    *(float *)(&DAT_004a27d8 + iVar1) = (float)fVar2;
    if ((float10)100.0 < fVar2) {
      *(undefined4 *)(&DAT_004a27d8 + iVar1) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004a27dc + iVar1) = 0;
    return;
  }
  if (param_1 < 6) {
    fVar2 = FUN_00449130(0x4e5de0);
    fVar2 = fVar2 * (float10)200.0 + (float10)*(float *)(&DAT_004a27dc + iVar1);
    *(float *)(&DAT_004a27dc + iVar1) = (float)fVar2;
    if ((float10)100.0 < fVar2) {
      *(undefined4 *)(&DAT_004a27dc + iVar1) = 0x42c80000;
      return;
    }
  }
  else {
    *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0x42200000;
  }
  return;
}


