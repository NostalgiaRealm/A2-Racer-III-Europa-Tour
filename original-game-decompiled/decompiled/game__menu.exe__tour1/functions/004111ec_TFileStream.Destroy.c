
/* ==== TFileStream.Destroy @ 004111ec ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 004111ec-00411210
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_00407da0((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


