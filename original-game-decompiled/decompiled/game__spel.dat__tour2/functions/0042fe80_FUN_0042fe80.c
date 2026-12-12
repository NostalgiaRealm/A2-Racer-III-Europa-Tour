
/* ==== FUN_0042fe80 @ 0042fe80 ==== 
 * signature: undefined __stdcall FUN_0042fe80(void)
 * body: 0042fe80-0042feba
 */

void FUN_0042fe80(void)

{
  FUN_00463b40((byte *)s_set_visible_chunks_00491a08);
  FUN_004652f0(s_GAME_INI_00491a1c);
  DAT_004da470 = FUN_00465460(s_OPTIONS_00491a38,s_VISIBLECHUNKS_00491a28);
  if (DAT_004da470 < 10) {
    DAT_004da470 = 10;
  }
  return;
}


