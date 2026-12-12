
/* ==== THighScoreFile.vmt_00c @ 0044d4ac ==== 
 * signature: undefined THighScoreFile.vmt_00c(void)
 * body: 0044d4ac-0044d4cd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScoreFile_vmt_00c(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 4 + (uint)bVar2 * 4);
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    bVar2 = bVar2 + 1;
  } while (bVar2 != 3);
  return;
}


