
/* ==== FUN_004428b4 @ 004428b4 ==== 
 * signature: undefined __register FUN_004428b4(HWND param_1, int param_2)
 * body: 004428b4-004428e2
 */

void FUN_004428b4(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0044285c();
  if (bVar1) {
    FUN_0044288c('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_0044288c('\x01');
  }
  return;
}


