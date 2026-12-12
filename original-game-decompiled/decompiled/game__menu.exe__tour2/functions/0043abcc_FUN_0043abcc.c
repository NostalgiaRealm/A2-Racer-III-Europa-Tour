
/* ==== FUN_0043abcc @ 0043abcc ==== 
 * signature: int __register FUN_0043abcc(undefined4 param_1)
 * body: 0043abcc-0043ac05
 */

int FUN_0043abcc(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_004738bc = 0;
  DAT_004738c0 = 0;
  lParam = 0;
  lpfn = FUN_0043ab68;
  DAT_004738b8 = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_004738bc != 0) {
    return DAT_004738bc;
  }
  return DAT_004738c0;
}


