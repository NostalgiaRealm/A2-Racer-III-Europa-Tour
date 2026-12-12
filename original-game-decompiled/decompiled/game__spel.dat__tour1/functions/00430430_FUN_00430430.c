
/* ==== FUN_00430430 @ 00430430 ==== 
 * signature: undefined __stdcall FUN_00430430(void)
 * body: 00430430-00430496
 */

void FUN_00430430(void)

{
  FUN_00463b40((byte *)s_set_game_etappe_00491ec4);
  FUN_004652f0(s_GAME_INI_00491ed8);
  DAT_004da458 = FUN_00465460(s_ETAPPE_00491eec,s_ETAPPE_00491ee4);
  if ((DAT_004da458 < 0) || (DAT_004d91c0 < DAT_004da458)) {
    FUN_00463cf0((byte *)s__load_etappe_info___s__d____Inva_00491f18);
  }
  DAT_004da4a8 = FUN_00465460(s_ETAPPE_00491f54,s_DIRECTION_00491f48);
  return;
}


