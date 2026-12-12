
/* ==== FUN_00426d10 @ 00426d10 ==== 
 * signature: undefined __cdecl FUN_00426d10(undefined4 param_1)
 * body: 00426d10-0042735b
 */

void __cdecl FUN_00426d10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *unaff_EBP;
  byte *unaff_EDI;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  if (2 < DAT_004da4e4) {
    FUN_00428e30(param_1,0x33,0,0,0,0,(int)unaff_EBP);
    iVar1 = FUN_0042ebb0(3);
    iVar2 = FUN_0043ad10(0x21);
    puVar3 = &DAT_004dbe54 + iVar2 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x26,s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar4) * 0x94,iVar6,iVar8,
                 iVar9,(int)puVar3,unaff_EBP);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar7 = s__02d__02d__d_0048e2bc;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xb);
    FUN_00428ce0(param_1,0x27,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)pcVar7,pbVar5);
    iVar1 = FUN_0043ad10(0x22);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x28,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EBP);
    iVar1 = FUN_0042ebb0(0);
    iVar2 = FUN_0043ad10(0x23);
    puVar3 = &DAT_004dbe54 + iVar2 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(0xd);
    FUN_00428ce0(param_1,0x29,s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar4) * 0x94,iVar6,iVar8,
                 iVar9,(int)puVar3,unaff_EBP);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar7 = s__02d__02d__d_0048e2cc;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xc);
    FUN_00428ce0(param_1,0x2a,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)pcVar7,pbVar5);
    iVar1 = FUN_0043ad10(0x24);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xd);
    FUN_00428ce0(param_1,0x2b,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EBP);
    if (DAT_004da4ac == 0xfffffff) {
      pcVar7 = s_________0048e2dc;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xc);
      FUN_00428ce0(param_1,0x2c,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_004da4ac / 60000);
      pcVar7 = s__02d__02d__d_0048e2e4;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xc);
      FUN_00428ce0(param_1,0x2c,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,pbVar5);
    }
    iVar1 = FUN_0043ad10(0x25);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xd);
    FUN_00428ce0(param_1,0x2d,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EDI);
    if (DAT_004da4b8 == 0) {
      pcVar7 = s_________0048e2f4;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xc);
      FUN_00428ce0(param_1,0x2e,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_004da4b4 / 60000);
      pcVar7 = s__02d__02d__d_0048e2fc;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xc);
      FUN_00428ce0(param_1,0x2e,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,pbVar5);
    }
    iVar1 = FUN_0043ad10(0x26);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x2f,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(DAT_004da8e0 + 1);
    pcVar7 = s__d__d_0048e30c;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xb);
    FUN_00428ce0(param_1,0x30,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)pcVar7,pbVar5);
    iVar1 = DAT_004da4bc;
    iVar2 = FUN_0043ad10(0x27);
    puVar3 = &DAT_004dbe54 + iVar2 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x31,s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar4) * 0x94,iVar6,iVar8,
                 iVar9,(int)puVar3,unaff_EDI);
    if (iVar1 < 10) {
      pbVar5 = (byte *)(DAT_004da4b8 + 1);
      pcVar7 = s__d__d_0048e314;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xb);
      FUN_00428ce0(param_1,0x32,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,pbVar5);
      return;
    }
    puVar3 = &DAT_0048e31c;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xb);
    FUN_00428ce0(param_1,0x32,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EDI);
  }
  return;
}


