
/* ==== FUN_004796ed @ 004796ed ==== 
 * signature: undefined __stdcall FUN_004796ed(void)
 * body: 004796ed-00479725
 */

void FUN_004796ed(void)

{
  if ((DAT_0051bb30 == 1) || ((DAT_0051bb30 == 0 && (DAT_0049f9f4 == 1)))) {
    FUN_00479726(0xfc);
    if (DAT_0051bcf8 != (code *)0x0) {
      (*DAT_0051bcf8)();
    }
    FUN_00479726(0xff);
  }
  return;
}


