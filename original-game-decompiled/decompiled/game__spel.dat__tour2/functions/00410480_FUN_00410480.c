
/* ==== FUN_00410480 @ 00410480 ==== 
 * signature: undefined __cdecl FUN_00410480(float param_1)
 * body: 00410480-0041056d
 */

void __cdecl FUN_00410480(float param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_1 * 0xa8;
  iVar1 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  if (2.0 <= *(float *)(&DAT_004a27a8 + iVar3)) {
    *(undefined4 *)(&DAT_004a27d8 + iVar3) = 0;
    uVar2 = FUN_00471ea1();
    *(float *)(&DAT_004a27d4 + iVar3) = (float)(0x32 - (int)uVar2 % 100);
    *(undefined4 *)(&DAT_004a27ac + iVar3) = 0;
    *(undefined4 *)(&DAT_004a27a8 + iVar3) = 0xc0400000;
    FUN_00401a20(param_1);
    return;
  }
  fVar4 = FUN_00449130(0x4e5de0);
  fVar4 = fVar4 * (float10)100.0 + (float10)*(float *)(&DAT_004a27dc + iVar3);
  *(float *)(&DAT_004a27dc + iVar3) = (float)fVar4;
  if ((float10)100.0 < fVar4) {
    *(undefined4 *)(&DAT_004a27dc + iVar3) = 0x42c80000;
  }
  if (*(float *)(DAT_004e40e0 + 0x98 + iVar1 * 0xc4) < 2.0) {
    fVar4 = FUN_00449130(0x4e5de0);
    *(float *)(&DAT_004a27ac + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_004a27ac + iVar3));
  }
  FUN_00401a20(param_1);
  return;
}


