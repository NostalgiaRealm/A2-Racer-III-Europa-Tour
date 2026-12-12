
/* ==== FUN_0043b0f0 @ 0043b0f0 ==== 
 * signature: undefined __register FUN_0043b0f0(HWND param_1)
 * body: 0043b0f0-0043b115
 */

void FUN_0043b0f0(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_0043b010((int)pcVar1);
  }
  return;
}


