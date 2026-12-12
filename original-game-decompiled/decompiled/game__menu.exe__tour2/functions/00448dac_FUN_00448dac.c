
/* ==== FUN_00448dac @ 00448dac ==== 
 * signature: undefined __register FUN_00448dac(int param_1, int param_2, char param_3)
 * body: 00448dac-00448eb2
 */

void FUN_00448dac(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  HKEY pHVar3;
  int iVar4;
  byte bVar5;
  DWORD *in_FS_OFFSET;
  DWORD Reserved;
  LPSTR lpClass;
  DWORD dwOptions;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  REGSAM RVar6;
  HKEY *ppHVar7;
  DWORD *lpdwDisposition;
  DWORD DStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  DWORD local_14;
  LPSECURITY_ATTRIBUTES local_10;
  HKEY local_c;
  bool local_6;
  char local_5;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (LPSECURITY_ATTRIBUTES)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  DStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_28;
  local_5 = param_3;
  FUN_00403ac4((int *)&local_10,param_2);
  uVar1 = FUN_00448c44((char *)local_10);
  bVar5 = (byte)uVar1;
  if (bVar5 == 0) {
    FUN_00403eec((int *)&local_10,1,1);
  }
  local_c = (HKEY)0x0;
  if ((local_5 == '\0') || (local_10 == (LPSECURITY_ATTRIBUTES)0x0)) {
    ppHVar7 = &local_c;
    RVar6 = 0xf003f;
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    pCVar2 = FUN_00403e6c((undefined *)local_10);
    pHVar3 = (HKEY)FUN_00448d98(param_1,bVar5);
    iVar4 = RegOpenKeyExA(pHVar3,pCVar2,(DWORD)lpSecurityAttributes,RVar6,ppHVar7);
  }
  else {
    lpdwDisposition = &local_14;
    ppHVar7 = &local_c;
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    RVar6 = 0xf003f;
    dwOptions = 0;
    lpClass = (LPSTR)0x0;
    Reserved = 0;
    pCVar2 = FUN_00403e6c((undefined *)local_10);
    pHVar3 = (HKEY)FUN_00448d98(param_1,bVar5);
    iVar4 = RegCreateKeyExA(pHVar3,pCVar2,Reserved,lpClass,dwOptions,RVar6,lpSecurityAttributes,
                            ppHVar7,lpdwDisposition);
  }
  local_6 = iVar4 == 0;
  if (local_6) {
    if ((*(int *)(param_1 + 4) != 0 & bVar5) != 0) {
      lpSecurityAttributes = local_10;
      FUN_00403d68((int *)&local_10,3);
    }
    FUN_00448d74(param_1,local_c,&local_10->nLength);
  }
  *in_FS_OFFSET = (DWORD)lpSecurityAttributes;
  FUN_00403a2c((int *)&local_10);
  return;
}


