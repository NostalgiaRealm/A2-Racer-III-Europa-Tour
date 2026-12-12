
/* ==== FUN_00426a10 @ 00426a10 ==== 
 * signature: undefined __cdecl FUN_00426a10(undefined4 param_1)
 * body: 00426a10-00426d01
 */

void __cdecl FUN_00426a10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *unaff_EDI;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  if (2 < DAT_004da4e4) {
    FUN_00428e30(param_1,0x39,0,0,0,0,(int)unaff_EDI);
    iVar1 = FUN_0042ebb0(3);
    iVar2 = FUN_0043ad10(0x21);
    puVar3 = &DAT_004dbe54 + iVar2 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x26,s_lo_fnt3_fnt_0048cd00 + (iVar2 * 0x11 + iVar4) * 0x94,iVar6,iVar8,
                 iVar9,(int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar7 = s__02d__02d__d_0048e28c;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xb);
    FUN_00428ce0(param_1,0x27,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)pcVar7,pbVar5);
    iVar1 = FUN_0043ad10(0x34);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x3a,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EDI);
    if (DAT_004da4b0 == 0xfffffff) {
      pcVar7 = s_________0048e29c;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xb);
      FUN_00428ce0(param_1,0x3b,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_004da4b0 / 60000);
      pcVar7 = s__02d__02d__d_0048e2a4;
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = 0;
      iVar1 = FUN_004258a0(DAT_004a80a0);
      iVar2 = FUN_00425870(0xb);
      FUN_00428ce0(param_1,0x3b,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                   iVar8,(int)pcVar7,pbVar5);
    }
    iVar1 = FUN_0043ad10(0x26);
    puVar3 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x3c,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(DAT_004da8e0 + 1);
    pcVar7 = s__d__d_0048e2b4;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(0xb);
    FUN_00428ce0(param_1,0x3d,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94,iVar4,iVar6,
                 iVar8,(int)pcVar7,pbVar5);
  }
  return;
}


