
/* ==== FUN_00473a1e @ 00473a1e ==== 
 * signature: undefined __stdcall FUN_00473a1e(void)
 * body: 00473a1e-00473ac2
 */

void FUN_00473a1e(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0051d1e0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0051d1e0) goto LAB_00473a3d;
  DAT_0051d1e0 = iVar1;
LAB_00473a3d:
  DAT_0051c1c0 = FUN_0047a11a(DAT_0051d1e0,4);
  if (DAT_0051c1c0 == (int *)0x0) {
    DAT_0051d1e0 = 0x14;
    DAT_0051c1c0 = FUN_0047a11a(0x14,4);
    if (DAT_0051c1c0 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0049fa00;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0051c1c0) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x49fc80);
  uVar4 = 0;
  puVar3 = &DAT_0049fa10;
  do {
    iVar1 = *(int *)((&DAT_0051c0a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x49fa70);
  return;
}


