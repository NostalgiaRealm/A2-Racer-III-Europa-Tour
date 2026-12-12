
/* ==== FUN_0043daff @ 0043daff ==== 
 * signature: undefined FUN_0043daff(void)
 * body: 0043daff-0043db1e
 */

void FUN_0043daff(void)

{
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HDC hDC;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x43db30;
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_0042d23c(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


