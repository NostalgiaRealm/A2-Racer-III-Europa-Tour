
/* ==== FUN_00413d08 @ 00413d08 ==== 
 * signature: undefined __register FUN_00413d08(void)
 * body: 00413d08-00413d23
 */

void FUN_00413d08(void)

{
  if (DAT_0047562c != (HWND)0x0) {
    DestroyWindow(DAT_0047562c);
    DAT_0047562c = (HWND)0x0;
  }
  return;
}


