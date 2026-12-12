
/* ==== FUN_0040f180 @ 0040f180 ==== 
 * signature: undefined __cdecl FUN_0040f180(float param_1)
 * body: 0040f180-0040f3ba
 */

void __cdecl FUN_0040f180(float param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float unaff_ESI;
  int iVar4;
  float10 fVar5;
  undefined4 unaff_retaddr;
  float *pfVar6;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  int iStack_8;
  float fStack_4;
  
  iVar4 = (int)param_1 * 0xa8;
  pfVar2 = (float *)FUN_00412fd0((&DAT_004a2760)[(int)param_1 * 0x2a]);
  if ((int)pfVar2 < 0) {
    FUN_00463cf0((byte *)s_Could_not_initialize_the_world_m_0048845c);
  }
  pfVar6 = pfVar2;
  iVar3 = FUN_004130d0((int)pfVar2);
  uVar1 = *(undefined4 *)(&DAT_004a27bc + iVar4);
  iVar3 = FUN_0040e530(param_1,(int)pfVar2,5,iVar3,&iStack_8,&fStack_14,pfVar6);
  *(int *)(&DAT_004a27bc + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a27bc + iVar4) = uVar1;
  }
  else {
    iVar3 = FUN_00408b70(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4)
                         ,*(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar4) * 0xc4));
    if (iVar3 == 0) {
      FUN_00401330((int)param_1,fStack_14,uStack_10,fStack_c);
    }
    else if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar4) * 0xc4) <
             *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4)) {
      fVar5 = FUN_00449130(0x4e5de0);
      fVar5 = fVar5 * (float10)400.0 + (float10)*(float *)(&DAT_004a27dc + iVar4);
      *(float *)(&DAT_004a27dc + iVar4) = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        *(undefined4 *)(&DAT_004a27dc + iVar4) = 0x42c80000;
      }
      *(undefined4 *)(&DAT_004a27d8 + iVar4) = 0;
    }
    FUN_00401150((int)param_1,iStack_8,fStack_4,unaff_retaddr,unaff_ESI);
  }
  FUN_004171b0(param_1);
  FUN_004174a0((int)param_1);
  if (*(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) < 0.0) {
    *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) = 0;
    FUN_00416dd0((&DAT_004a2760)[(int)param_1 * 0x2a]);
    *(undefined4 *)(&DAT_004a27dc + iVar4) = 0;
  }
  if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar4) * 0xc4) <= 0.0) {
    *(undefined4 *)(&DAT_004a27a8 + iVar4) = 0;
  }
  FUN_00416050((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415cf0((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415e00((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00413080((int)pfVar2);
  return;
}


