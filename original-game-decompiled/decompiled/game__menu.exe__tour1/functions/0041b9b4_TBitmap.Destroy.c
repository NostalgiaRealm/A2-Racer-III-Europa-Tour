
/* ==== TBitmap.Destroy @ 0041b9b4 ==== 
 * signature: undefined TBitmap.Destroy(void)
 * body: 0041b9b4-0041b9ef
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBitmap_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  FUN_0041c02c((int)piVar1);
  FUN_0041aee4((int *)piVar1[6]);
  FUN_00402e80((int *)piVar1[7]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


