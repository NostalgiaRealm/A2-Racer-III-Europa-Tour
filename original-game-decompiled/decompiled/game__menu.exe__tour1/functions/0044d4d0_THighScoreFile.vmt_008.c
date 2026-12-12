
/* ==== THighScoreFile.vmt_008 @ 0044d4d0 ==== 
 * signature: undefined THighScoreFile.vmt_008(void)
 * body: 0044d4d0-0044d4f1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScoreFile_vmt_008(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 4 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  return;
}


