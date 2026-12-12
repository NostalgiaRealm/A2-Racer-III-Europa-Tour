
/* ==== FUN_004437ec @ 004437ec ==== 
 * signature: undefined __register FUN_004437ec(int param_1, undefined4 * param_2)
 * body: 004437ec-0044381b
 */

void FUN_004437ec(int param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    lpString = FUN_00403e6c((undefined *)param_2);
    SetWindowTextA(*(HWND *)(param_1 + 0x24),lpString);
    return;
  }
  FUN_00403a80((int *)(param_1 + 0x74),param_2);
  return;
}


