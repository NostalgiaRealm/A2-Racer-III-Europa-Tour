
/* ==== FUN_00424af0 @ 00424af0 ==== 
 * signature: undefined __register FUN_00424af0(int * param_1)
 * body: 00424af0-00424b31
 */

void FUN_00424af0(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_0047373c = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00402fe8(param_1,(int)&PTR_TWinControl_vmt_000_00423ddc);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[9] == 0) {
        return;
      }
      piVar2 = (int *)param_1[9];
      DAT_0047373c = param_1;
    }
    hWnd = (HWND)FUN_0042d23c(piVar2);
    SetCapture(hWnd);
  }
  return;
}


