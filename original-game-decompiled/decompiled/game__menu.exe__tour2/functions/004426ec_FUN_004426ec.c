
/* ==== FUN_004426ec @ 004426ec ==== 
 * signature: undefined FUN_004426ec(void)
 * body: 004426ec-00442747
 */

void FUN_004426ec(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_004757e4 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_004757e8,100);
    if (DVar2 != 0x102) break;
    if ((DAT_004757ac != 0) && (*(int *)(DAT_004757ac + 0x48) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_00426014(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_0044470c(DAT_004757ac);
      }
    }
  }
  return;
}


