
/* ==== FUN_004428c4 @ 004428c4 ==== 
 * signature: undefined __register FUN_004428c4(HWND param_1, int param_2)
 * body: 004428c4-004428f2
 */

void FUN_004428c4(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0044286c();
  if (bVar1) {
    FUN_0044289c('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_0044289c('\x01');
  }
  return;
}


