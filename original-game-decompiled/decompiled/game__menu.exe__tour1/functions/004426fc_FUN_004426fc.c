
/* ==== FUN_004426fc @ 004426fc ==== 
 * signature: undefined FUN_004426fc(void)
 * body: 004426fc-00442757
 */

void FUN_004426fc(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_004767e4 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_004767e8,100);
    if (DVar2 != 0x102) break;
    if ((DAT_004767ac != 0) && (*(int *)(DAT_004767ac + 0x48) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_00426024(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_0044471c(DAT_004767ac);
      }
    }
  }
  return;
}


