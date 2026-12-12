
/* ==== FUN_00403bf1 @ 00403bf1 ==== 
 * signature: undefined __stdcall FUN_00403bf1(void)
 * body: 00403bf1-00403c95
 */

void FUN_00403bf1(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00418020 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00418020) goto LAB_00403c10;
  DAT_00418020 = iVar1;
LAB_00403c10:
  DAT_00417008 = FUN_004052b5(DAT_00418020,4);
  if (DAT_00417008 == (int *)0x0) {
    DAT_00418020 = 0x14;
    DAT_00417008 = FUN_004052b5(0x14,4);
    if (DAT_00417008 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00407508;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00417008) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x407788);
  uVar4 = 0;
  puVar3 = &DAT_00407518;
  do {
    iVar1 = *(int *)((&DAT_00418040)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x407578);
  return;
}


