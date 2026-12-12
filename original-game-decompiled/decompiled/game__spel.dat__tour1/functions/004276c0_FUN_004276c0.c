
/* ==== FUN_004276c0 @ 004276c0 ==== 
 * signature: uint __cdecl FUN_004276c0(undefined4 param_1)
 * body: 004276c0-004277de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004276c0(undefined4 param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  
  if (DAT_004dbc98 != 0) {
    _DAT_004a80d8 = GetTickCount();
    DAT_004dbc98 = 0;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004a80d8;
  if (uVar2 < 0x7d1) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      uVar2 = (int)DAT_004dbc90 >> 0x1f;
      if ((int)DAT_004dbc90 < 0) {
        iVar4 = (DAT_004dbc90 ^ uVar2) - uVar2;
        pcVar8 = s___02d__d_0048e360;
      }
      else {
        iVar4 = (DAT_004dbc90 ^ uVar2) - uVar2;
        pcVar8 = s___02d__d_0048e36c;
      }
      pbVar9 = (byte *)((iVar4 / 1000) % 0x3c);
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = 1;
      iVar4 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0xf);
      uVar2 = FUN_00428ce0(param_1,0x4d,s_lo_fnt3_fnt_0048cd00 + (iVar4 * 0x11 + iVar3) * 0x94,iVar5
                           ,iVar6,iVar7,(int)pcVar8,pbVar9);
    }
  }
  return uVar2;
}


