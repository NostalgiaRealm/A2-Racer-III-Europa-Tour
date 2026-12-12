
/* ==== FUN_00427360 @ 00427360 ==== 
 * signature: undefined __cdecl FUN_00427360(undefined4 param_1)
 * body: 00427360-00427555
 */

void __cdecl FUN_00427360(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *unaff_EDI;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  
  if (1 < DAT_004da4e4) {
    if (DAT_004da490 == 0) {
      iVar6 = DAT_004da450 * 0xf0;
    }
    else {
      iVar6 = 0;
    }
    FUN_00428e30(param_1,0x34,(uint)(DAT_004da510 != 0),0,0,iVar6,(int)unaff_EDI);
    iVar1 = FUN_0043ad10(0x35);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar1 = iVar6;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x35,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar9,
                 iVar1,(int)puVar2,unaff_EDI);
    iVar1 = FUN_0043ad10(0x36);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar1 = iVar6;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,0x37,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar9,
                 iVar1,(int)puVar2,unaff_EDI);
    iVar1 = FUN_0043ad10(0x37);
    puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
    iVar9 = 0;
    iVar8 = 0;
    iVar1 = iVar6;
    iVar3 = FUN_004258a0(DAT_004a80a0);
    iVar4 = FUN_00425870(10);
    FUN_00428ce0(param_1,7,s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar4) * 0x94,iVar8,iVar9,iVar1,
                 (int)puVar2,unaff_EDI);
    iVar1 = iVar6;
    if (DAT_004da510 == 0) {
      pbVar5 = (byte *)((DAT_004da8ac ^ (int)DAT_004da8ac >> 0x1f) - ((int)DAT_004da8ac >> 0x1f));
      puVar2 = &DAT_0048e328;
      iVar9 = 0;
      iVar8 = 0;
      iVar4 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0);
      iVar3 = iVar4 * 0x11 + iVar3;
    }
    else {
      lVar7 = __ftol();
      pbVar5 = (byte *)lVar7;
      puVar2 = &DAT_0048e320;
      iVar9 = 0;
      iVar8 = 0;
      iVar4 = FUN_004258a0(DAT_004a80a0);
      iVar3 = FUN_00425870(0);
      iVar3 = iVar4 * 0x11 + iVar3;
    }
    FUN_00428ce0(param_1,0x38,s_lo_fnt3_fnt_0048cd00 + iVar3 * 0x94,iVar8,iVar9,iVar1,(int)puVar2,
                 pbVar5);
    FUN_00427ca0(param_1,0,iVar6);
    FUN_00427ba0(param_1,0,iVar6);
  }
  return;
}


