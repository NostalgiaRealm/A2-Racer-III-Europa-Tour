
/* ==== TClipboardFormats.Destroy @ 004197cc ==== 
 * signature: undefined TClipboardFormats.Destroy(void)
 * body: 004197cc-004197f4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TClipboardFormats_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_00402e70((int *)piVar1[1]);
  FUN_00402e70((int *)piVar1[2]);
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


