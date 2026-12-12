
/* ==== FUN_0042169c @ 0042169c ==== 
 * signature: undefined1 __register FUN_0042169c(int * param_1)
 * body: 0042169c-004216d0
 */

undefined1 FUN_0042169c(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined1 uVar3;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar3 = *(undefined1 *)((int)param_1 + 0x1f9);
  bVar1 = FUN_0042d664((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = 0;
    Msg = 0xb8;
    hWnd = (HWND)FUN_0042d23c(param_1);
    LVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    uVar3 = LVar2 != 0;
  }
  return uVar3;
}


