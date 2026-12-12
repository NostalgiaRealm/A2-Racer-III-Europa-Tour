
/* ==== THighScoreFile.Destroy @ 0044d460 ==== 
 * signature: undefined THighScoreFile.Destroy(void)
 * body: 0044d460-0044d4a8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void THighScoreFile_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  uint uVar2;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  uVar2 = 0;
  do {
    FUN_00402e80((int *)piVar1[(uVar2 & 0x7f) + 1]);
    piVar1[(uVar2 & 0x7f) + 1] = 0;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x03');
  TDataObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


