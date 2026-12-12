
/* ==== FUN_0043af14 @ 0043af14 ==== 
 * signature: undefined __register FUN_0043af14(void)
 * body: 0043af14-0043af3f
 */

void FUN_0043af14(void)

{
  if ((DAT_004757bc != (HMODULE)0x0) && (DAT_004757bc != (HMODULE)0xffffffff)) {
    (*DAT_004757c4)();
    FreeLibrary(DAT_004757bc);
  }
  return;
}


