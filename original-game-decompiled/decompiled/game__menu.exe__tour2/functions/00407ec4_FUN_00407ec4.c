
/* ==== FUN_00407ec4 @ 00407ec4 ==== 
 * signature: undefined __register FUN_00407ec4(LPWORD param_1)
 * body: 00407ec4-00407ee7
 */

void FUN_00407ec4(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_00407e10(param_1);
    return;
  }
  GetLastError();
  return;
}


