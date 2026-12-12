
/* ==== FUN_00426750 @ 00426750 ==== 
 * signature: undefined __cdecl FUN_00426750(int param_1)
 * body: 00426750-004269a5
 */

void __cdecl FUN_00426750(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_EDI;
  int iVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  
  FUN_00428e30(param_1,0x48,0,0,0,0,(int)unaff_EDI);
  iVar1 = FUN_0043ad10(0x11);
  puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
  iVar12 = 0;
  iVar10 = 0;
  iVar8 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar4 = FUN_00425870(0xe);
  iVar1 = param_1;
  FUN_00428ce0(param_1,0x3f,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar10,
               iVar12,(int)puVar2,unaff_EDI);
  FUN_00428e30(param_1,0x40,DAT_004da8e0,1,0,0,iVar1);
  pbVar11 = (byte *)(DAT_004da8dc / 60000);
  pcVar9 = s__02d__02d__d_0048e26c;
  iVar10 = 0;
  iVar8 = 0;
  iVar4 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x52,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar4,iVar8,
               iVar10,(int)pcVar9,pbVar11);
  pbVar5 = (byte *)FUN_00435bb0();
  pbVar6 = (byte *)FUN_00435ab0();
  puVar2 = &DAT_0048e27c;
  iVar10 = 0;
  iVar8 = 0;
  iVar4 = 0;
  pbVar7 = (byte *)(DAT_004dabdc * 2000);
  pbVar11 = pbVar5;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x4e,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar4,iVar8,
               iVar10,(int)puVar2,pbVar11);
  puVar2 = &DAT_0048e280;
  iVar10 = 0;
  iVar8 = 0;
  iVar4 = 0;
  pbVar11 = pbVar6;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x4f,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar4,iVar8,
               iVar10,(int)puVar2,pbVar11);
  puVar2 = &DAT_0048e284;
  iVar10 = 0;
  iVar8 = 0;
  iVar4 = 0;
  pbVar11 = pbVar7;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x50,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar4,iVar8,
               iVar10,(int)puVar2,pbVar11);
  pbVar5 = pbVar7 + (int)pbVar6 + (int)pbVar5;
  puVar2 = &DAT_0048e288;
  iVar10 = 0;
  iVar8 = 0;
  iVar4 = 0;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xf);
  FUN_00428ce0(param_1,0x51,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94,iVar4,iVar8,
               iVar10,(int)puVar2,pbVar5);
  return;
}


