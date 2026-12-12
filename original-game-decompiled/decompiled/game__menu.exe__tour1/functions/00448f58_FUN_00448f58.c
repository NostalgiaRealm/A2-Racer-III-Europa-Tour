
/* ==== FUN_00448f58 @ 00448f58 ==== 
 * signature: bool __register FUN_00448f58(int param_1, undefined * param_2, undefined4 * param_3)
 * body: 00448f58-00448fa6
 */

bool FUN_00448f58(int param_1,undefined *param_2,undefined4 *param_3)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  LPDWORD lpReserved;
  undefined4 **lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  undefined4 *local_14;
  
  lpType = &local_14;
  local_14 = param_3;
  FUN_00402b88(param_3,8,0);
  lpcbData = param_3 + 1;
  lpData = (LPBYTE)0x0;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403e7c(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,(LPDWORD)lpType,lpData,
                           lpcbData);
  uVar2 = FUN_00448d10((int)local_14);
  *(char *)param_3 = (char)uVar2;
  return LVar1 == 0;
}


