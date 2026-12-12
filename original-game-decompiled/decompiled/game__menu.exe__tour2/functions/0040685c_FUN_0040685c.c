
/* ==== FUN_0040685c @ 0040685c ==== 
 * signature: undefined __register FUN_0040685c(UINT param_1, SIZE_T param_2)
 * body: 0040685c-00406869
 */

void FUN_0040685c(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}


