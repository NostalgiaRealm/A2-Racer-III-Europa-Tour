
/* ==== FUN_0040efc0 @ 0040efc0 ==== 
 * signature: undefined __cdecl FUN_0040efc0(float param_1)
 * body: 0040efc0-0040f0d2
 */

void __cdecl FUN_0040efc0(float param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float unaff_ESI;
  int iVar4;
  float *pfVar5;
  int iStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float afStack_8 [2];
  
  iVar4 = (int)param_1 * 0xa8;
  pfVar2 = (float *)FUN_00412fd0((&DAT_004a2760)[(int)param_1 * 0x2a]);
  if ((int)pfVar2 < 0) {
    FUN_00463cf0((byte *)s_Could_not_initialize_the_world_m_00488418);
  }
  pfVar5 = pfVar2;
  iVar3 = FUN_004130d0((int)pfVar2);
  uVar1 = *(undefined4 *)(&DAT_004a27bc + iVar4);
  iVar3 = FUN_0040e530(param_1,(int)pfVar2,5,iVar3,&iStack_14,afStack_8,pfVar5);
  *(int *)(&DAT_004a27bc + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a27bc + iVar4) = uVar1;
    FUN_004171b0(param_1);
    FUN_004174a0((int)param_1);
  }
  else {
    FUN_00401150((int)param_1,iStack_14,fStack_10,uStack_c,unaff_ESI);
    FUN_004171b0(param_1);
    FUN_004174a0((int)param_1);
  }
  FUN_00416050((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415cf0((&DAT_004a2760)[(int)param_1 * 0x2a]);
  FUN_00415e00((&DAT_004a2760)[(int)param_1 * 0x2a]);
  *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4) = 0x418553f8;
  FUN_00413080((int)pfVar2);
  return;
}


