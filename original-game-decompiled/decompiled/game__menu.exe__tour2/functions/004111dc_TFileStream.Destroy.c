
/* ==== TFileStream.Destroy @ 004111dc ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 004111dc-00411200
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_00407d90((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


