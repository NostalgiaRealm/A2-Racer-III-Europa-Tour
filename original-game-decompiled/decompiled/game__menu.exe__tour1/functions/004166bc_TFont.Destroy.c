
/* ==== TFont.Destroy @ 004166bc ==== 
 * signature: undefined TFont.Destroy(void)
 * body: 004166bc-004166e1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFont_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00415d78(DAT_0047667c,(undefined4 *)piVar1[3]);
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


