
/* ==== FUN_00407ed4 @ 00407ed4 ==== 
 * signature: undefined __register FUN_00407ed4(LPWORD param_1)
 * body: 00407ed4-00407ef7
 */

void FUN_00407ed4(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_00407e20(param_1);
    return;
  }
  GetLastError();
  return;
}


