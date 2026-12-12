
/* ==== TIniFile.vmt_04c @ 00447808 ==== 
 * signature: undefined TIniFile.vmt_04c(void)
 * body: 00447808-00447820
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_04c(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403e6c(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


