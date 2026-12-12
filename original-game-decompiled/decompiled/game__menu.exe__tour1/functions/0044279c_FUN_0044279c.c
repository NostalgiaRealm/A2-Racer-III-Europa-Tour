
/* ==== FUN_0044279c @ 0044279c ==== 
 * signature: undefined __register FUN_0044279c(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 0044279c-0044280e
 */

void FUN_0044279c(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_004767ac + 0x8d) == '\0') {
    DStack_4 = param_3;
    if (DAT_004767ec == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_004767ec = SetWindowsHookExA(3,FUN_00442758,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_004767e8 == (HANDLE)0x0) {
      DAT_004767e8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_004767f0 == (HANDLE)0x0) {
      DAT_004767f0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_004426fc,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


