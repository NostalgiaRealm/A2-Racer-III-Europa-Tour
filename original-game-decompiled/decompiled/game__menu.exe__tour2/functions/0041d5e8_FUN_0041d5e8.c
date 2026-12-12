
/* ==== FUN_0041d5e8 @ 0041d5e8 ==== 
 * signature: undefined __register FUN_0041d5e8(void)
 * body: 0041d5e8-0041d61c
 */

void FUN_0041d5e8(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_00475638 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_00475630 = FUN_00418498((undefined4 *)&DAT_004735bc);
  return;
}


