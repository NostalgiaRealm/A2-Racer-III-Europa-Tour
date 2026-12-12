
/* ==== FUN_004321f0 @ 004321f0 ==== 
 * signature: undefined __stdcall FUN_004321f0(void)
 * body: 004321f0-00432279
 */

void FUN_004321f0(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = FUN_004656f0(0x1b);
  while (iVar2 != 0) {
    iVar2 = FUN_004656f0(0x1b);
  }
  while( true ) {
    iVar2 = FUN_004656f0(0x4a);
    if ((iVar2 != 0) || (iVar2 = FUN_004656f0(0x59), iVar2 != 0)) {
      bVar1 = true;
      FUN_00432530(4);
    }
    iVar2 = FUN_004656f0(0x1b);
    if ((iVar2 != 0) || (iVar2 = FUN_004656f0(0x4e), iVar2 != 0)) break;
    if (bVar1) {
      return;
    }
  }
  iVar2 = FUN_004656f0(0x1b);
  while (iVar2 != 0) {
    iVar2 = FUN_004656f0(0x1b);
  }
  return;
}


