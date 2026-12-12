
/* ==== FUN_00427810 @ 00427810 ==== 
 * signature: uint __cdecl FUN_00427810(undefined4 param_1)
 * body: 00427810-004278bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00427810(undefined4 param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  byte *unaff_ESI;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (DAT_0048e224 != -1) {
    DAT_0048e228 = DAT_0048e224;
    _DAT_004a80dc = GetTickCount();
    DAT_0048e224 = -1;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004a80dc;
  if ((uVar2 < 0x7d1) && (DAT_0048e228 != -1)) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      iVar3 = FUN_0043ad10(DAT_0048e228);
      puVar4 = &DAT_004dbe54 + iVar3 * 0x100;
      iVar8 = 0;
      iVar7 = 0;
      iVar6 = 1;
      iVar3 = FUN_004258a0(DAT_004a80a0);
      iVar5 = FUN_00425870(10);
      uVar2 = FUN_00428ce0(param_1,0x4c,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar5) * 0x94,iVar6
                           ,iVar7,iVar8,(int)puVar4,unaff_ESI);
    }
  }
  return uVar2;
}


