
/* ==== FUN_0040ebb0 @ 0040ebb0 ==== 
 * signature: undefined __cdecl FUN_0040ebb0(int param_1)
 * body: 0040ebb0-0040ec86
 */

void __cdecl FUN_0040ebb0(int param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *pfVar6;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined1 auStack_8 [8];
  
  iVar4 = param_1 * 0xa8;
  pfVar2 = (float *)FUN_00412fd0(*(int *)(&DAT_004a2790 + iVar4));
  if ((int)pfVar2 < 0) {
    FUN_00463cf0((byte *)s_Could_not_initialize_the_world_m_004883a8);
  }
  pfVar6 = pfVar2;
  iVar3 = FUN_004130d0((int)pfVar2);
  uVar1 = *(undefined4 *)(&DAT_004a27bc + iVar4);
  iVar3 = FUN_0040e530(param_1,(int)pfVar2,5,iVar3,auStack_8,&fStack_14,pfVar6);
  *(int *)(&DAT_004a27bc + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a27dc + iVar4) = 0;
    *(undefined4 *)(&DAT_004a27d8 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a27bc + iVar4) = uVar1;
  }
  else {
    FUN_00401330(param_1,fStack_14,uStack_10,fStack_c);
  }
  fVar5 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a27a4 + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_004a27a4 + iVar4));
  FUN_00413080((int)pfVar2);
  return;
}


