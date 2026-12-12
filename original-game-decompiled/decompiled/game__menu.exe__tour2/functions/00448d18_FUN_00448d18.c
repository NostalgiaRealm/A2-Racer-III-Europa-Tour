
/* ==== FUN_00448d18 @ 00448d18 ==== 
 * signature: undefined __register FUN_00448d18(int param_1)
 * body: 00448d18-00448d44
 */

void FUN_00448d18(int param_1)

{
  HKEY hKey;
  
  hKey = *(HKEY *)(param_1 + 4);
  if (hKey != (HKEY)0x0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      RegFlushKey(hKey);
    }
    else {
      RegCloseKey(hKey);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00403a2c((int *)(param_1 + 0x10));
  }
  return;
}


