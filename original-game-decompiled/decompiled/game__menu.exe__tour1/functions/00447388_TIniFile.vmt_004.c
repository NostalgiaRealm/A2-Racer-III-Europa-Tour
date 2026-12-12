
/* ==== TIniFile.vmt_004 @ 00447388 ==== 
 * signature: undefined TIniFile.vmt_004(void)
 * body: 00447388-0044741b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_004(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004034e0;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  lpFileName = FUN_00403e7c(*(undefined **)(param_1 + 4));
  lpString = FUN_00403e7c(param_4);
  lpKeyName = FUN_00403e7c(param_3);
  lpAppName = FUN_00403e7c(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_8 = 0xb;
    puVar3 = &uStack_c;
    lpString = (LPCSTR)0x0;
    FUN_00405104((undefined4 *)PTR_PTR_00474fd4,(int *)&pbStack_10);
    uVar2 = FUN_0040abec((int)&DAT_00406dec,'\x01',pbStack_10,lpString,puVar3);
    FUN_00403518(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_28 = FUN_00447423;
  FUN_00403a3c((int *)&pbStack_10);
  return;
}


