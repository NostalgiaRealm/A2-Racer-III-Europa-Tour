
/* ==== FUN_004446e0 @ 004446e0 ==== 
 * signature: undefined __register FUN_004446e0(int param_1)
 * body: 004446e0-0044471a
 */

void FUN_004446e0(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  int nCmdShow;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    bVar1 = FUN_0042d674(*(int *)(param_1 + 0x6c));
    if (bVar1) {
      pHVar2 = (HWND)FUN_0042d24c(*(int **)(param_1 + 0x6c));
      BVar3 = IsWindowVisible(pHVar2);
      if (BVar3 != 0) {
        nCmdShow = 0;
        pHVar2 = (HWND)FUN_0042d24c(*(int **)(param_1 + 0x6c));
        ShowWindow(pHVar2,nCmdShow);
      }
    }
  }
  return;
}


