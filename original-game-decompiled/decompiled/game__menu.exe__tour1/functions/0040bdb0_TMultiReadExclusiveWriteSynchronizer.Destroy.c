
/* ==== TMultiReadExclusiveWriteSynchronizer.Destroy @ 0040bdb0 ==== 
 * signature: undefined TMultiReadExclusiveWriteSynchronizer.Destroy(void)
 * body: 0040bdb0-0040bded
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMultiReadExclusiveWriteSynchronizer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0040be2c((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  CloseHandle((HANDLE)piVar1[7]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


