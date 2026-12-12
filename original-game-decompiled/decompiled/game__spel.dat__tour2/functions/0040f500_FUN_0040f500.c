
/* ==== FUN_0040f500 @ 0040f500 ==== 
 * signature: undefined __cdecl FUN_0040f500(int param_1)
 * body: 0040f500-0040f606
 */

void __cdecl FUN_0040f500(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack00000008;
  float *pfVar5;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined1 auStack_8 [8];
  
  iVar4 = param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27e0 + iVar4) = 1;
  pfVar1 = (float *)FUN_00412fd0((&DAT_004a2760)[param_1 * 0x2a]);
  if ((int)pfVar1 < 0) {
    FUN_00463cf0((byte *)s_Could_not_initialize_the_world_m_004884a0);
  }
  pfVar5 = pfVar1;
  iVar2 = FUN_004130d0((int)pfVar1);
  uStack00000008 = *(undefined4 *)(&DAT_004a27bc + iVar4);
  iVar3 = FUN_0040e530(param_1,(int)pfVar1,5,iVar2,auStack_8,&fStack_14,pfVar5);
  *(int *)(&DAT_004a27bc + iVar4) = iVar3;
  if (-1 < iVar3) {
    iVar2 = FUN_0040ea10(iVar2,(&DAT_004a2760)[param_1 * 0x2a]);
    if (iVar2 != 0) {
      *(undefined4 *)(&DAT_004a27e0 + iVar4) = 1;
      FUN_00413080((int)pfVar1);
      return;
    }
    FUN_00401330(param_1,fStack_14,uStack_10,fStack_c);
    FUN_00413080((int)pfVar1);
    return;
  }
  *(undefined4 *)(&DAT_004a27bc + iVar4) = uStack00000008;
  FUN_00413080((int)pfVar1);
  return;
}


