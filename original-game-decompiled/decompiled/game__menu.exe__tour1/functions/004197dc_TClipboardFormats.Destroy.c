
/* ==== TClipboardFormats.Destroy @ 004197dc ==== 
 * signature: undefined TClipboardFormats.Destroy(void)
 * body: 004197dc-00419804
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TClipboardFormats_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_00402e80((int *)piVar1[1]);
  FUN_00402e80((int *)piVar1[2]);
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


