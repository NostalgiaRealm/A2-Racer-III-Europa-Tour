
/* ==== FUN_00406898 @ 00406898 ==== 
 * signature: undefined __register FUN_00406898(LPCVOID param_1)
 * body: 00406898-004068aa
 */

void FUN_00406898(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}


