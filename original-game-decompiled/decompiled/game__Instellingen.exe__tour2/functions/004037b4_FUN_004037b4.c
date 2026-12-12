
/* ==== FUN_004037b4 @ 004037b4 ==== 
 * signature: undefined __stdcall FUN_004037b4(void)
 * body: 004037b4-004037ec
 */

void FUN_004037b4(void)

{
  if ((DAT_00416c18 == 1) || ((DAT_00416c18 == 0 && (DAT_004071a4 == 1)))) {
    FUN_004037ed(0xfc);
    if (DAT_00416d74 != (code *)0x0) {
      (*DAT_00416d74)();
    }
    FUN_004037ed(0xff);
  }
  return;
}


