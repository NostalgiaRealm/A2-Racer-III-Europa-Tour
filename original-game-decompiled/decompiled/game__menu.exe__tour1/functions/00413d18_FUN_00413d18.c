
/* ==== FUN_00413d18 @ 00413d18 ==== 
 * signature: undefined __register FUN_00413d18(void)
 * body: 00413d18-00413d33
 */

void FUN_00413d18(void)

{
  if (DAT_0047662c != (HWND)0x0) {
    DestroyWindow(DAT_0047662c);
    DAT_0047662c = (HWND)0x0;
  }
  return;
}


