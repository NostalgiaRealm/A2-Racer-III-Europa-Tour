
/* ==== TPatternManager.Destroy @ 0041d77c ==== 
 * signature: undefined TPatternManager.Destroy(void)
 * body: 0041d77c-0041d7a4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPatternManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0041d974((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


