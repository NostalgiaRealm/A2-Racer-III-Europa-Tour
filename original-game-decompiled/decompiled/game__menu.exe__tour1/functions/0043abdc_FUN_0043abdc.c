
/* ==== FUN_0043abdc @ 0043abdc ==== 
 * signature: int __register FUN_0043abdc(undefined4 param_1)
 * body: 0043abdc-0043ac15
 */

int FUN_0043abdc(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_004748bc = 0;
  DAT_004748c0 = 0;
  lParam = 0;
  lpfn = FUN_0043ab78;
  DAT_004748b8 = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_004748bc != 0) {
    return DAT_004748bc;
  }
  return DAT_004748c0;
}


