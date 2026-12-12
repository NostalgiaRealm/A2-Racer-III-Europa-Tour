
/* ==== FUN_0041e7d0 @ 0041e7d0 ==== 
 * signature: undefined __cdecl FUN_0041e7d0(int param_1)
 * body: 0041e7d0-0041eb6f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041e7d0(int param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float unaff_ESI;
  int iVar5;
  float10 fVar6;
  float fStack00000008;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  float *pfStack_14;
  float fStack_10;
  float fStack_c;
  float afStack_8 [2];
  
  iVar5 = param_1 * 0xc4;
  if (*(int *)(iVar5 + 0x80 + DAT_004e40e0) < 4) {
    FUN_00463cf0((byte *)s__s__d____object___d__doesn_t_hav_0048b3c4);
  }
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),0);
  fStack00000008 =
       ABS(*(float *)(DAT_0050b238 + 0x14 +
                     *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + iVar1 * 0xa9 + 4) * 9 + 4 +
                                               DAT_0050af98) + 4) * 0x10 + DAT_0050af50) * 0xbc));
  this = (void *)(iVar5 + DAT_004e40e0);
  fVar6 = FUN_00449130(0x4e5de0);
  fStack00000008 =
       (float)(((float10)_DAT_00499e98 / ((float10)fStack00000008 + (float10)fStack00000008)) *
               fVar6 * (float10)*(float *)((int)this + 0x98));
  iVar1 = FUN_004462b0(this,0);
  *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) - fStack00000008;
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),1);
  *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) - fStack00000008;
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),2);
  *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) - fStack00000008;
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),3);
  *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) =
       *(float *)(DAT_0050af00 + iVar1 + 0x74 + iVar1 * 0xa8) - fStack00000008;
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),0);
  *(float *)(DAT_0050af00 + iVar1 * 0xa9 + 0x78) =
       _DAT_00499e98 * 0.083333336 * -0.01 * _DAT_004da6e8;
  iVar1 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),1);
  iVar4 = 0;
  *(float *)(DAT_0050af00 + iVar1 * 0xa9 + 0x78) =
       _DAT_00499e98 * 0.083333336 * -0.01 * _DAT_004da6e8;
  iVar1 = *(int *)(iVar5 + 0xc + DAT_004e40e0);
  do {
    iVar2 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),iVar4);
    iVar2 = iVar2 * 0xa9 + DAT_0050af00;
    pfStack_14 = *(float **)(iVar2 + 0x50);
    fStack_c = *(float *)(iVar2 + 0x58);
    fStack_10 = 0.0;
    pfVar3 = (float *)FUN_004594b0(afStack_8,(float *)&pfStack_14,DAT_0050af00 + iVar1 * 0xa9 + 0x10
                                  );
    iVar2 = *(int *)(iVar5 + 0xc + DAT_004e40e0);
    pfStack_14 = (float *)(*pfVar3 + *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8));
    iVar2 = DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8;
    fStack_10 = pfVar3[1] + *(float *)(iVar2 + 4);
    fStack_c = pfVar3[2] + *(float *)(iVar2 + 8);
    iVar2 = FUN_0044cea0(&DAT_004e54d0,*(int *)(iVar5 + 0x1c + DAT_004e40e0),pfStack_14,fStack_10,
                         fStack_c,unaff_ESI);
    FUN_0044b6b0((void *)(iVar2 * 0x984 + DAT_004e5e40),pfStack_14,fStack_10,fStack_c,&iStack_18,
                 &iStack_1c,&iStack_20);
    FUN_0044b960(DAT_004e5e40 + iVar2 * 0x984,(float)pfStack_14,fStack_10,fStack_c,iStack_1c,
                 iStack_20);
    iVar2 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),iVar4);
    FUN_00455810(DAT_0050af00 + iVar2 * 0xa9);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}


