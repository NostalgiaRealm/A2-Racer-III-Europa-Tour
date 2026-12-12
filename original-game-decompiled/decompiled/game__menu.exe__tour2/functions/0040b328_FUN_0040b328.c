
/* ==== FUN_0040b328 @ 0040b328 ==== 
 * signature: undefined __register FUN_0040b328(void)
 * body: 0040b328-0040b37c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b328(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_004730bc = local_94.dwPlatformId;
    DAT_004730c0 = local_94.dwMajorVersion;
    DAT_004730c4 = local_94.dwMinorVersion;
    _DAT_004730c8 = local_94.dwBuildNumber;
    FUN_00403c58((int *)&DAT_004730cc,local_94.szCSDVersion,0x80);
  }
  return;
}


