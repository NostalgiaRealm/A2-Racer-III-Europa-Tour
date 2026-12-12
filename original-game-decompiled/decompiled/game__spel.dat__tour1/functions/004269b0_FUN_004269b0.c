
/* ==== FUN_004269b0 @ 004269b0 ==== 
 * signature: undefined __stdcall FUN_004269b0(void)
 * body: 004269b0-00426a0c
 */

void FUN_004269b0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *unaff_ESI;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_0042e090();
  iVar1 = FUN_0043ad10(0x11);
  puVar2 = &DAT_004dbe54 + iVar1 * 0x100;
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 1;
  iVar1 = FUN_004258a0(DAT_004a80a0);
  iVar3 = FUN_00425870(0xe);
  pcVar5 = s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar3) * 0x94;
  iVar1 = 0x3f;
  uVar4 = FUN_0042e090();
  FUN_00428ce0(uVar4,iVar1,pcVar5,iVar6,iVar7,iVar8,(int)puVar2,unaff_ESI);
  return;
}


