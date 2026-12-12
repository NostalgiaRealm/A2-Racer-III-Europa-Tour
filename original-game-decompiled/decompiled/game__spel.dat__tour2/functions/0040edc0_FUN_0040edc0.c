
/* ==== FUN_0040edc0 @ 0040edc0 ==== 
 * signature: undefined __cdecl FUN_0040edc0(int param_1)
 * body: 0040edc0-0040ef13
 */

void __cdecl FUN_0040edc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float *unaff_ESI;
  int iVar4;
  undefined8 uVar5;
  float fStack_14;
  undefined4 uStack_10;
  float local_c;
  undefined1 auStack_8 [8];
  
  iVar4 = param_1 * 0xa8;
  iVar2 = FUN_00412fd0((&DAT_004a2760)[param_1 * 0x2a]);
  if (iVar2 < 0) {
    FUN_00463cf0((byte *)s_Could_not_initialize_the_world_m_004883e0);
  }
  uVar1 = *(undefined4 *)(&DAT_004a27bc + iVar4);
  iVar3 = FUN_0040e530(param_1,iVar2,5,
                       *(int *)(DAT_004e40e0 + 0x24 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       auStack_8,&fStack_14,unaff_ESI);
  *(int *)(&DAT_004a27bc + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a27dc + iVar4) = 0;
    *(undefined4 *)(&DAT_004a27d8 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a27bc + iVar4) = uVar1;
  }
  else {
    if (*(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar4) * 0xc4) <
        *(float *)(DAT_004e40e0 + 0x98 + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4)) {
      *(undefined4 *)(&DAT_004a27dc + iVar4) = 0x42480000;
      *(undefined4 *)(&DAT_004a27d8 + iVar4) = 0;
      FUN_00413080(iVar2);
      return;
    }
    FUN_00401330(param_1,fStack_14,uStack_10,local_c);
    uVar5 = FUN_0040ed20(param_1);
    if ((int)uVar5 != 0) {
      *(undefined4 *)(&DAT_004a27dc + iVar4) = 0x42c80000;
      FUN_00413080(iVar2);
      return;
    }
  }
  FUN_00413080(iVar2);
  return;
}


