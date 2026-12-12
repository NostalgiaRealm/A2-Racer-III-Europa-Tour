
/* ==== FUN_004437fc @ 004437fc ==== 
 * signature: undefined __register FUN_004437fc(int param_1, undefined4 * param_2)
 * body: 004437fc-0044382b
 */

void FUN_004437fc(int param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    lpString = FUN_00403e7c((undefined *)param_2);
    SetWindowTextA(*(HWND *)(param_1 + 0x24),lpString);
    return;
  }
  FUN_00403a90((int *)(param_1 + 0x74),param_2);
  return;
}


