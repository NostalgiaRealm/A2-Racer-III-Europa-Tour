
/* ==== FUN_004263c0 @ 004263c0 ==== 
 * signature: undefined __cdecl FUN_004263c0(int param_1)
 * body: 004263c0-00426743
 */

void __cdecl FUN_004263c0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *unaff_EDI;
  int iVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  
  iVar1 = param_1;
  FUN_00428e30(param_1,0x3e,0,0,0,0,(int)unaff_EDI);
  FUN_00428e30(param_1,0x40,DAT_004da8e0,1,0,0,iVar1);
  iVar1 = FUN_0043ad10(0x11);
  puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xe);
  FUN_00428ce0(param_1,0x3f,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)puVar2,unaff_EDI);
  pbVar10 = (byte *)(DAT_004dabec / 60000);
  pcVar8 = s__02d__02d__d_0048e22c;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x41,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)pcVar8,pbVar10);
  pbVar10 = (byte *)(DAT_004dabf0 / 60000);
  pcVar8 = s__02d__02d__d_0048e23c;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x42,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)pcVar8,pbVar10);
  pbVar10 = (byte *)(DAT_004da8dc / 60000);
  pcVar8 = s__02d__02d__d_0048e24c;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x43,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)pcVar8,pbVar10);
  pbVar4 = (byte *)FUN_00435bb0();
  pbVar5 = (byte *)FUN_00435ab0();
  puVar2 = &DAT_0048e25c;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  pbVar6 = (byte *)(DAT_004dabdc * 2000);
  pbVar10 = pbVar4;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x44,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)puVar2,pbVar10);
  puVar2 = &DAT_0048e260;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  pbVar10 = pbVar5;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x45,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)puVar2,pbVar10);
  puVar2 = &DAT_0048e264;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  pbVar10 = pbVar6;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x46,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)puVar2,pbVar10);
  pbVar4 = pbVar6 + (int)pbVar5 + (int)pbVar4;
  puVar2 = &DAT_0048e268;
  iVar11 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x47,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar7,iVar9,
               iVar11,(int)puVar2,pbVar4);
  return;
}


