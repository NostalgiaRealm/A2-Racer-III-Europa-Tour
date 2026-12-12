
/* ==== FUN_0040686c @ 0040686c ==== 
 * signature: undefined __register FUN_0040686c(UINT param_1, SIZE_T param_2)
 * body: 0040686c-00406879
 */

void FUN_0040686c(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}


