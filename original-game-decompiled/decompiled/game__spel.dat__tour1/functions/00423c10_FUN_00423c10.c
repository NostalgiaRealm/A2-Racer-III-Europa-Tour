
/* ==== FUN_00423c10 @ 00423c10 ==== 
 * signature: undefined4 __stdcall FUN_00423c10(void)
 * body: 00423c10-00423cc2
 */

undefined4 FUN_00423c10(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_0048c534 == 0xffffffff) {
    DAT_0048c534 = GetTickCount();
  }
  DVar1 = GetTickCount();
  if (DVar1 - DAT_0048c534 < 0x5dc) {
    return 0;
  }
  if ((DAT_004da490 != 0) && (DAT_004a7608 == 0)) {
    FUN_00427e70(1);
    DAT_004a7608 = 1;
  }
  FUN_004269b0();
  iVar2 = FUN_004656f0(0x1b);
  if (iVar2 == 0) {
    iVar2 = FUN_004656f0(0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_004656f0(0x20);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  do {
    do {
      do {
        iVar2 = FUN_004656f0(0x1b);
      } while (iVar2 != 0);
      iVar2 = FUN_004656f0(0xd);
    } while (iVar2 != 0);
    iVar2 = FUN_004656f0(0x20);
  } while (iVar2 != 0);
  return 1;
}


