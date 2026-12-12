
/* ==== FUN_00425374 @ 00425374 ==== 
 * signature: bool __register FUN_00425374(void)
 * body: 00425374-004253b4
 */

bool FUN_00425374(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00402ff8(*(int **)(in_stack_00000004 + -0xc),(int)&PTR_TWinControl_vmt_000_00423dec);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_0042d24c(*(int **)(in_stack_00000004 + -0x10));
    hWndParent = (HWND)FUN_0042d24c(*(int **)(in_stack_00000004 + -0xc));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}


