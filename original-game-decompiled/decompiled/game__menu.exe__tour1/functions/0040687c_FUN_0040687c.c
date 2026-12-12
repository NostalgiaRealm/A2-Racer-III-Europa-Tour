
/* ==== FUN_0040687c @ 0040687c ==== 
 * signature: undefined __register FUN_0040687c(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 0040687c-00406896
 */

void FUN_0040687c(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}


