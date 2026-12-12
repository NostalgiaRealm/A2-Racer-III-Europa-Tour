
/* ==== THighScoreFile.vmt_004 @ 0044d61c ==== 
 * signature: undefined THighScoreFile.vmt_004(void)
 * body: 0044d61c-0044d658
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
    iVar1 = FUN_00403010(param_2,(int)&PTR_THighScoreFile_vmt_000_0044cef4);
    (**(code **)(*(int *)param_1[(uVar2 & 0x7f) + 1] + 4))
              ((int *)param_1[(uVar2 & 0x7f) + 1],*(undefined4 *)(iVar1 + 4 + (uVar2 & 0x7f) * 4));
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x03');
  return;
}


