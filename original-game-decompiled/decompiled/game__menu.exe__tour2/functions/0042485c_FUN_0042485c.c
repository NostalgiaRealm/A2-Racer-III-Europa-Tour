
/* ==== FUN_0042485c @ 0042485c ==== 
 * signature: LRESULT __register FUN_0042485c(UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042485c-00424882
 */

LRESULT FUN_0042485c(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(*(int *)PTR_DAT_00473f5c + 0x24) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(*(int *)PTR_DAT_00473f5c + 0x24),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}


