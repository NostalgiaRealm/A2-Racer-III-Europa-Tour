
/* ==== FUN_00406888 @ 00406888 ==== 
 * signature: undefined __register FUN_00406888(LPCVOID param_1)
 * body: 00406888-0040689a
 */

void FUN_00406888(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}


