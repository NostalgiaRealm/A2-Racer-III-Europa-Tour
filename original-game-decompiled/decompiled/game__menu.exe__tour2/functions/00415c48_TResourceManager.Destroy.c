
/* ==== TResourceManager.Destroy @ 00415c48 ==== 
 * signature: undefined TResourceManager.Destroy(void)
 * body: 00415c48-00415c69
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TResourceManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


