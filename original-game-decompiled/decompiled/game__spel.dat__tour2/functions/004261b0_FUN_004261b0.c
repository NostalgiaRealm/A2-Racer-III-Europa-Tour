
/* ==== FUN_004261b0 @ 004261b0 ==== 
 * signature: undefined __cdecl FUN_004261b0(undefined4 param_1)
 * body: 004261b0-004263b0
 */

void __cdecl FUN_004261b0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *unaff_EDI;
  int iVar7;
  int iVar8;
  
  if (DAT_004da490 == 0) {
    iVar6 = -((int)(DAT_0049baa0 + (DAT_0049baa0 >> 0x1f & 3U)) >> 2) * DAT_004da450;
    iVar7 = ((int)(DAT_0049baa4 + (DAT_0049baa4 >> 0x1f & 3U)) >> 2) * DAT_004da450;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
  }
  if (DAT_004da498 == 1) {
    FUN_00428e30(param_1,0x22,0,1,iVar6,iVar7,(int)unaff_EDI);
    iVar1 = FUN_0043ad10(0x18);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 1;
    iVar1 = iVar6;
    iVar5 = iVar7;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x23,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar1,
                 iVar5,(int)puVar2,unaff_EDI);
    iVar1 = FUN_0043ad10(0x19);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 1;
    iVar1 = iVar6;
    iVar5 = iVar7;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(6);
    FUN_00428ce0(param_1,0x24,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar1,
                 iVar5,(int)puVar2,unaff_EDI);
    iVar1 = 0x1a;
  }
  else {
    if (DAT_004da498 != 2) {
      return;
    }
    FUN_00428e30(param_1,0x22,0,1,iVar6,iVar7,(int)unaff_EDI);
    iVar1 = FUN_0043ad10(0x1b);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 1;
    iVar1 = iVar6;
    iVar5 = iVar7;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x23,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar1,
                 iVar5,(int)puVar2,unaff_EDI);
    iVar1 = FUN_0043ad10(0x1c);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar8 = 1;
    iVar1 = iVar6;
    iVar5 = iVar7;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(6);
    FUN_00428ce0(param_1,0x24,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar1,
                 iVar5,(int)puVar2,unaff_EDI);
    iVar1 = 0x1d;
  }
  iVar1 = FUN_0043ad10(iVar1);
  puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
  iVar3 = 1;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar5 = FUN_00425870(6);
  FUN_00428ce0(param_1,0x25,s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar5) * 0x94,iVar3,iVar6,iVar7
               ,(int)puVar2,unaff_EDI);
  return;
}


