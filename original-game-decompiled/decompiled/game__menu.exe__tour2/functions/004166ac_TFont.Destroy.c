
/* ==== TFont.Destroy @ 004166ac ==== 
 * signature: undefined TFont.Destroy(void)
 * body: 004166ac-004166d1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFont_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00415d68(DAT_0047567c,(undefined4 *)piVar1[3]);
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


