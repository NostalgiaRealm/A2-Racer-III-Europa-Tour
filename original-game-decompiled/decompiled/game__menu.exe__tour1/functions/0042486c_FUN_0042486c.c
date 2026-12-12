
/* ==== FUN_0042486c @ 0042486c ==== 
 * signature: LRESULT __register FUN_0042486c(UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042486c-00424892
 */

LRESULT FUN_0042486c(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(*(int *)PTR_DAT_00474f5c + 0x24) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(*(int *)PTR_DAT_00474f5c + 0x24),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}


