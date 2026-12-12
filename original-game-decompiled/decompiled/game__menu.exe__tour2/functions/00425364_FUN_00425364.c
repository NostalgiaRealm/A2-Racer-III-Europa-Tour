
/* ==== FUN_00425364 @ 00425364 ==== 
 * signature: bool __register FUN_00425364(void)
 * body: 00425364-004253a4
 */

bool FUN_00425364(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00402fe8(*(int **)(in_stack_00000004 + -0xc),(int)&PTR_TWinControl_vmt_000_00423ddc);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_0042d23c(*(int **)(in_stack_00000004 + -0x10));
    hWndParent = (HWND)FUN_0042d23c(*(int **)(in_stack_00000004 + -0xc));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}


