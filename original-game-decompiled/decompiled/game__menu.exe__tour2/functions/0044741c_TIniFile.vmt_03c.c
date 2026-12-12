
/* ==== TIniFile.vmt_03c @ 0044741c ==== 
 * signature: undefined __register TIniFile.vmt_03c(int param_1, int * param_2)
 * body: 0044741c-004474d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_03c(int param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  LPSTR local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x447445;
  local_8 = param_2;
  local_c = (LPSTR)FUN_004026ac(0x4000);
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x44745e;
  puStack_24 = &stack0xfffffffc;
  FUN_0040fc24(local_8);
  pcStack_34 = thunk_FUN_004034d0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  lpFileName = FUN_00403e6c(*(undefined **)(param_1 + 4));
  DVar1 = GetPrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,local_c,0x4000,lpFileName);
  pcVar3 = local_c;
  if (DVar1 != 0) {
    for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + iVar2 + 1) {
      FUN_00403be0(&local_10,pcVar3);
      (**(code **)(*local_8 + 0x34))(local_8,local_10);
      iVar2 = FUN_00408114(pcVar3);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004474db;
  pcStack_34 = (code *)0x4474d3;
  FUN_0040fce0(local_8);
  return;
}


