
/* ==== FUN_00452f00 @ 00452f00 ==== 
 * signature: undefined __register FUN_00452f00(void)
 * body: 00452f00-00452fb4;00452fbc-00452fd7
 */

void FUN_00452f00(void)

{
  LPCSTR lptstrFilename;
  DWORD dwLen;
  BOOL BVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  DWORD *lpdwHandle;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint local_18;
  LPVOID local_14;
  LPCVOID local_10;
  DWORD local_c;
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (DAT_004758f4 == 0) {
    FUN_00403ac4((int *)&local_8,0x452ff0);
    lpdwHandle = &local_c;
    lptstrFilename = FUN_00403e6c(local_8);
    uStack_38 = 0x452f49;
    dwLen = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
    if (dwLen != 0) {
      local_10 = (LPCVOID)FUN_004026ac(dwLen);
      uStack_38 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_38;
      BVar1 = GetFileVersionInfoA(lptstrFilename,local_c,dwLen,local_10);
      if (BVar1 != 0) {
        BVar1 = VerQueryValueA(local_10,"\\",&local_14,&local_18);
        if (BVar1 != 0) {
          DAT_004758f4 = *(int *)((int)local_14 + 8);
        }
      }
      *in_FS_OFFSET = uStack_38;
      FUN_004026c4((int)local_10);
      return;
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00452fdf;
  pcStack_28 = (code *)0x452fd7;
  FUN_00403a2c((int *)&local_8);
  return;
}


