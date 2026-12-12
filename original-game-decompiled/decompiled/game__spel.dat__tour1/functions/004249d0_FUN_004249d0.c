
/* ==== FUN_004249d0 @ 004249d0 ==== 
 * signature: undefined __stdcall FUN_004249d0(void)
 * body: 004249d0-00424c2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004249d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 *in_stack_ffffffe8;
  undefined1 auStack_8 [8];
  
  FUN_00422390(1);
  FUN_00424440();
  if (DAT_0048c5cc + 1U < 4) {
    uVar5 = DAT_0049baa4 >> 0x1f;
    switch(DAT_0048c5cc) {
    case 0:
      iVar1 = (int)(DAT_0049baa4 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x28;
      break;
    case 1:
      iVar1 = (int)(DAT_0049baa4 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x29;
      break;
    case 2:
      iVar1 = (int)(DAT_0049baa4 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x2a;
      break;
    case -1:
      FUN_00463cf0((byte *)s__s___d__No_game_over_mode_set__0048c7a8);
      goto LAB_00424b25;
    }
    iVar2 = FUN_0043ad10(iVar2);
    FUN_004245a0((undefined4 *)&DAT_004a7a60,&DAT_004dbe54 + iVar2 * 0x100,(int)pcVar7,iVar1);
  }
  else {
    FUN_00463cf0((byte *)s__s___d__Illegal_game_over_mode_s_0048c7ec);
  }
LAB_00424b25:
  iVar1 = DAT_0049baa4 / 2;
  iVar2 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xe);
  pcVar7 = s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar3) * 0x94;
  iVar2 = FUN_0043ad10(0x2b);
  FUN_004245a0((undefined4 *)&DAT_004a7aa0,&DAT_004dbe54 + iVar2 * 0x100,(int)pcVar7,iVar1);
  FUN_00449130(0x4e5de0);
  lVar6 = __ftol();
  _DAT_004a7a10 = (undefined4)lVar6;
  _DAT_004a7a18 = 0;
  pfVar4 = (float *)FUN_0044e0e0((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8),
                                 auStack_8,in_stack_ffffffe8);
  _DAT_004a7a24 = *pfVar4;
  DAT_004a7a28 = pfVar4[1];
  _DAT_004a7a2c = pfVar4[2];
  DAT_004a7a1c = 0xfffffc00;
  _DAT_004a7a14 = SQRT(_DAT_004a7a24 * _DAT_004a7a24 + _DAT_004a7a2c * _DAT_004a7a2c);
  lVar6 = __ftol();
  DAT_004a7a20 = (int)lVar6;
  return;
}


