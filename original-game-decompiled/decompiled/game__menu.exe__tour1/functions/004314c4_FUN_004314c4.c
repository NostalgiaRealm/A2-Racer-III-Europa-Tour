
/* ==== FUN_004314c4 @ 004314c4 ==== 
 * signature: undefined __register FUN_004314c4(undefined4 param_1, HWND param_2)
 * body: 004314c4-004314e8
 */

void FUN_004314c4(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_00431448();
  if (param_2 != pHVar1) {
    if (param_2 == (HWND)0x0) {
      ReleaseCapture();
    }
    else {
      SetCapture(param_2);
    }
  }
  return;
}


