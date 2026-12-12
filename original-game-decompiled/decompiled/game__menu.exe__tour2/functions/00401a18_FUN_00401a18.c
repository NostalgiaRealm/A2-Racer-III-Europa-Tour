
/* ==== FUN_00401a18 @ 00401a18 ==== 
 * signature: undefined __register FUN_00401a18(void)
 * body: 00401a18-00401acd
 */

void FUN_00401a18(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  if (DAT_00475045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  FUN_004013dc(0x475454);
  FUN_004013dc(0x475464);
  FUN_004013dc(0x475490);
  DAT_0047548c = LocalAlloc(0,0xff8);
  if (DAT_0047548c != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0047548c + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_00475478 = &DAT_00475474;
    DAT_00475474 = &DAT_00475474;
    DAT_00475480 = &DAT_00475474;
    DAT_0047542c = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_00475045 != '\0') {
    uStack_10 = 0x401acd;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  return;
}


