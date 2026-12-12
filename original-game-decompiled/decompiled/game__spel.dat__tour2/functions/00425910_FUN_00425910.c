
/* ==== FUN_00425910 @ 00425910 ==== 
 * signature: undefined __stdcall FUN_00425910(void)
 * body: 00425910-00425c37
 */

void FUN_00425910(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_004a80a0 = (uint)(DAT_004da454 == 0);
  iVar3 = 0;
  do {
    iVar1 = FUN_004258a0(DAT_004a80a0);
    iVar2 = FUN_00425870(iVar3);
    iVar1 = FUN_0046ac50(s_lo_fnt3_fnt_0048cd00 + (iVar1 * 0x11 + iVar2) * 0x94);
    if (iVar1 == 1000) {
      FUN_00463cf0((byte *)s__s___d___Cannot_open_font_file__I_0048e160);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x11);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffc;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(2);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(6);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffd;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(3);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(5);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(10);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xffffffff;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0xb);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffd;
  uVar4 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0xc);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0xd);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff8;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff2;
  uVar4 = 0xfffffffb;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0xe);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0xffffffff;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0xf);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0;
  uVar4 = 0;
  iVar3 = FUN_004258a0(DAT_004a80a0);
  iVar1 = FUN_00425870(0x10);
  FUN_004258d0((int)(s_lo_fnt3_fnt_0048cd00 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  if (DAT_004da450 == 0) {
    FUN_00469460(0);
  }
  return;
}


