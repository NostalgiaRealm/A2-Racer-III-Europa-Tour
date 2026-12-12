
/* ==== THighScoreFile.vmt_004 @ 0044d458 ==== 
 * signature: undefined THighScoreFile.vmt_004(void)
 * body: 0044d458-0044d494
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScoreFile_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  TDataObject_vmt_004(param_1,param_2);
  uVar2 = 0;
  do {
    iVar1 = FUN_00403000(param_2,(int)FUN_0044cd60);
    (**(code **)(*(int *)param_1[(uVar2 & 0x7f) + 1] + 4))
              ((int *)param_1[(uVar2 & 0x7f) + 1],*(undefined4 *)(iVar1 + 4 + (uVar2 & 0x7f) * 4));
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x03');
  return;
}


