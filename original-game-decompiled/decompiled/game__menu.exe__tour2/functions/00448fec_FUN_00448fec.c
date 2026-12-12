
/* ==== FUN_00448fec @ 00448fec ==== 
 * signature: undefined __register FUN_00448fec(int param_1, undefined * param_2, BYTE * param_3, char param_4, DWORD param_5)
 * body: 00448fec-0044907c
 */

void FUN_00448fec(int param_1,undefined *param_2,BYTE *param_3,char param_4,DWORD param_5)

{
  DWORD dwType;
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  DWORD Reserved;
  BYTE *lpData;
  undefined **ppuVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined *local_10;
  undefined1 local_c;
  BYTE *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004034d0;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  local_8 = param_3;
  dwType = FUN_00448c58(param_4);
  Reserved = 0;
  lpData = local_8;
  lpValueName = FUN_00403e6c(param_2);
  LVar1 = RegSetValueExA(*(HKEY *)(param_1 + 4),lpValueName,Reserved,dwType,lpData,param_5);
  if (LVar1 != 0) {
    local_c = 0xb;
    ppuVar3 = &local_10;
    lpData = (BYTE *)0x0;
    local_10 = param_2;
    FUN_004050f4((undefined4 *)PTR_PTR_00473efc,&local_14);
    uVar2 = FUN_0040abdc((int)&DAT_00448b5c,'\x01',local_14,lpData,ppuVar3);
    FUN_00403508(uVar2);
  }
  *in_FS_OFFSET = lpData;
  pcStack_2c = FUN_00449084;
  FUN_00403a2c(&local_14);
  return;
}


