
/* ==== FUN_0043db40 @ 0043db40 ==== 
 * signature: undefined __register FUN_0043db40(void)
 * body: 0043db40-0043db89
 */

void FUN_0043db40(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  
  LVar1 = CallWindowProcA(*(WNDPROC *)(*(int *)(in_stack_00000004 + -4) + 0x254),
                          *(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x234),
                          **(UINT **)(in_stack_00000004 + -8),
                          *(WPARAM *)(*(int *)(in_stack_00000004 + -8) + 4),
                          *(LPARAM *)(*(int *)(in_stack_00000004 + -8) + 8));
  *(LRESULT *)(*(int *)(in_stack_00000004 + -8) + 0xc) = LVar1;
  return;
}


