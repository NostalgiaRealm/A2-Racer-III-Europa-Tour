
/* ==== FUN_0043af24 @ 0043af24 ==== 
 * signature: undefined __register FUN_0043af24(void)
 * body: 0043af24-0043af4f
 */

void FUN_0043af24(void)

{
  if ((DAT_004767bc != (HMODULE)0x0) && (DAT_004767bc != (HMODULE)0xffffffff)) {
    (*DAT_004767c4)();
    FreeLibrary(DAT_004767bc);
  }
  return;
}


