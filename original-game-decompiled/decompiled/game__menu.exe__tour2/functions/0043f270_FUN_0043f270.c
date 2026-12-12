
/* ==== FUN_0043f270 @ 0043f270 ==== 
 * signature: undefined __register FUN_0043f270(UINT param_1, int * param_2, int * param_3)
 * body: 0043f270-0043f2b8
 */

void FUN_0043f270(UINT param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  WPARAM wParam;
  LPARAM lParam;
  
  if (param_2 != (int *)0x0) {
    do {
      piVar2 = param_2;
      param_2 = (int *)piVar2[9];
      if (param_2 == (int *)0x0) break;
      uVar1 = FUN_00402fe8(piVar2,(int)&PTR_TWinControl_vmt_000_004395d8);
    } while ((char)uVar1 == '\0');
    if ((piVar2 != (int *)0x0) && (param_3 != piVar2)) {
      lParam = 0;
      wParam = 0;
      hWnd = (HWND)FUN_0042d23c(piVar2);
      SendMessageA(hWnd,param_1,wParam,lParam);
    }
  }
  return;
}


