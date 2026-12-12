
/* ==== FUN_00440830 @ 00440830 ==== 
 * signature: undefined __stdcall FUN_00440830(void)
 * body: 00440830-0044086e
 */

void FUN_00440830(void)

{
  if ((DAT_004da4d8 != 0) && (DAT_004df748 != 0)) {
    FUN_00440d10(0x4df678);
    if (DAT_004df790 != (code *)0x0) {
      (*DAT_004df790)();
    }
    (*DAT_004df78c)();
  }
  return;
}


