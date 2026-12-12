
/* ==== FUN_00440331 @ 00440331 ==== 
 * signature: undefined FUN_00440331(void)
 * body: 00440331-00440358
 */

void FUN_00440331(void)

{
  byte *pbVar1;
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  int nCmdShow;
  
  nCmdShow = 0;
  hWnd = (HWND)FUN_0042d24c(*(int **)(unaff_EBP + -4));
  ShowWindow(hWnd,nCmdShow);
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2c0);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


