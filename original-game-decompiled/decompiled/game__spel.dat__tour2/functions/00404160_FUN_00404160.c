
/* ==== FUN_00404160 @ 00404160 ==== 
 * signature: undefined __cdecl FUN_00404160(float param_1)
 * body: 00404160-004042cb
 */

void __cdecl FUN_00404160(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = (int)param_1 * 0xa8;
  iVar2 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  iVar3 = *(int *)(&DAT_004a2790 + iVar6);
  iVar5 = FUN_0040e3c0((int)param_1);
  piVar1 = (int *)((&DAT_004a4a58)[iVar5 * 3] * 0x50 + 8 + DAT_004e5df8);
  FUN_004019e0((int)param_1,iVar5,*piVar1,(float)piVar1[1],piVar1[2]);
  *(undefined4 *)(&DAT_004a27e0 + iVar6) = 0;
  iVar5 = *(int *)(*(int *)(&DAT_004a2770 + iVar6) + *(int *)(&DAT_004a2768 + iVar6) * 8);
  if ((iVar5 != 6) && (iVar5 != 4)) {
    iVar5 = FUN_00403fa0(*(int *)(DAT_004e40e0 + 0x1c + iVar2 * 0xc4),
                         *(int *)(iVar3 * 0xc4 + 0x1c + DAT_004e40e0));
    fVar4 = (float)iVar5 * -3.0 + 5.0;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    if (fVar4 + *(float *)(iVar3 * 0xc4 + 0x98 + DAT_004e40e0) <
        *(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4)) {
      *(undefined4 *)(&DAT_004a27d8 + iVar6) = 0;
      fVar7 = FUN_00449130(0x4e5de0);
      fVar7 = fVar7 * (float10)400.0 + (float10)*(float *)(&DAT_004a27dc + iVar6);
      *(float *)(&DAT_004a27dc + iVar6) = (float)fVar7;
      if ((float10)100.0 < fVar7) {
        *(undefined4 *)(&DAT_004a27dc + iVar6) = 0x42c80000;
      }
    }
  }
  FUN_00401a20(param_1);
  fVar7 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a8 + iVar6) = (float)(fVar7 + (float10)*(float *)(&DAT_004a27a8 + iVar6));
  return;
}


