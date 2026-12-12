
/* ==== FUN_004275b0 @ 004275b0 ==== 
 * signature: undefined __cdecl FUN_004275b0(undefined4 param_1)
 * body: 004275b0-004276b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004275b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *unaff_EDI;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  char *pcVar8;
  
  if (DAT_004da524 != 0) {
    if (2 < DAT_004da4e4) {
      FUN_00428e30(param_1,0x49,0,0,0,0,(int)unaff_EDI);
      pcVar8 = s_CHECKPOINT_0048e330;
      iVar6 = 0;
      iVar5 = 0;
      iVar4 = 1;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(10);
      FUN_00428ce0(param_1,0x4a,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar5,
                   iVar6,(int)pcVar8,unaff_EDI);
      if (DAT_00494784 == 0) {
        FUN_00463cf0((byte *)s__s__d___countdown_speed___0_0048e33c);
      }
      iVar1 = FUN_0042ebb0(0xb);
      pbVar3 = (byte *)(iVar1 / DAT_00494784);
      puVar7 = &DAT_0048e35c;
      iVar6 = 0;
      iVar5 = 0;
      iVar4 = 1;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xb);
      FUN_00428ce0(param_1,0x4b,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar5,
                   iVar6,(int)puVar7,pbVar3);
    }
    if (DAT_004dbc98 != 0) {
      _DAT_004a80d4 = GetTickCount();
      DAT_004dbc98 = 0;
    }
  }
  return;
}


