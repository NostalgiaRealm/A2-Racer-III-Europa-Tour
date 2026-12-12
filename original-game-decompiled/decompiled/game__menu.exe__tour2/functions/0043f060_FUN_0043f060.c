
/* ==== FUN_0043f060 @ 0043f060 ==== 
 * signature: undefined __register FUN_0043f060(int * param_1)
 * body: 0043f060-0043f0ac
 */

void FUN_0043f060(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x80] != (int *)0x0) && (param_1[0x8c] == 0)) {
    param_1 = (int *)param_1[0x80];
  }
  pHVar1 = (HWND)FUN_0042d23c(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_0042d23c(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_00428514((int)param_1,0xb029,0,0);
  }
  return;
}


