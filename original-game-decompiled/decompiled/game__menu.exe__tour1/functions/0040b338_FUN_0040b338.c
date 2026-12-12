
/* ==== FUN_0040b338 @ 0040b338 ==== 
 * signature: undefined __register FUN_0040b338(void)
 * body: 0040b338-0040b38c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b338(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_004740bc = local_94.dwPlatformId;
    DAT_004740c0 = local_94.dwMajorVersion;
    DAT_004740c4 = local_94.dwMinorVersion;
    _DAT_004740c8 = local_94.dwBuildNumber;
    FUN_00403c68((int *)&DAT_004740cc,local_94.szCSDVersion,0x80);
  }
  return;
}


