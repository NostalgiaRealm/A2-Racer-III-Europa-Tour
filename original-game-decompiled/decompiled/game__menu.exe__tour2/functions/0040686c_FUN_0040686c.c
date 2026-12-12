
/* ==== FUN_0040686c @ 0040686c ==== 
 * signature: undefined __register FUN_0040686c(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 0040686c-00406886
 */

void FUN_0040686c(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}


