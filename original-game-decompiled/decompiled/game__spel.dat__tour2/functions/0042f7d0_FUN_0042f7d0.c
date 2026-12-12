
/* ==== FUN_0042f7d0 @ 0042f7d0 ==== 
 * signature: undefined __stdcall FUN_0042f7d0(void)
 * body: 0042f7d0-0042f834
 */

void FUN_0042f7d0(void)

{
  FUN_004652f0(s_GAME_INI_004912f0);
  DAT_004da4bc = FUN_00465460(s_OPTIONS_00491304,s_NRLAPS_004912fc);
  if ((DAT_004da4bc < 1) || (999 < DAT_004da4bc)) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_value_for_nr_o_00491330);
  }
  if ((&DAT_004d91c4)[DAT_004da458 * 0x24] == 0) {
    DAT_004da4bc = 1;
  }
  return;
}


