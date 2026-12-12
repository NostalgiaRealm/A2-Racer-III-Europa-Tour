
/* ==== FUN_00421b8a @ 00421b8a ==== 
 * signature: undefined FUN_00421b8a(void)
 * body: 00421b8a-00421be5
 */

void FUN_00421b8a(void)

{
  uint wParam;
  HWND hWnd;
  int unaff_EBP;
  UINT Msg;
  LPARAM lParam;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 0xb8))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x1ec));
  FUN_004216d4(*(int **)(unaff_EBP + -4),*(byte *)(*(int *)(unaff_EBP + -4) + 0x1f9));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x1f1) != '\0') {
    lParam = 0;
    wParam = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x1f1);
    Msg = 0xcc;
    hWnd = (HWND)FUN_0042d23c(*(int **)(unaff_EBP + -4));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  FUN_00421c04(*(int **)(unaff_EBP + -4));
  return;
}


