
/* ==== FUN_0041d5f8 @ 0041d5f8 ==== 
 * signature: undefined __register FUN_0041d5f8(void)
 * body: 0041d5f8-0041d62c
 */

void FUN_0041d5f8(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_00476638 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_00476630 = FUN_004184a8((undefined4 *)&DAT_004745bc);
  return;
}


