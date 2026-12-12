
/* ==== FUN_004391c0 @ 004391c0 ==== 
 * signature: undefined __cdecl FUN_004391c0(int param_1)
 * body: 004391c0-0043928a
 */

void __cdecl FUN_004391c0(int param_1)

{
  if ((((DAT_004da460 == 0) || (DAT_004da460 == 7)) || (DAT_004da460 == 8)) && (DAT_004dbb88 != 0))
  {
    if (*(int *)(DAT_004e40e0 + param_1 * 0xc4 + 0x20) <
        *(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4)) {
      FUN_004390c0();
      if (DAT_004da4bc <= DAT_004da4b8) {
        FUN_00463b40((byte *)s_car_is_finished_00494268);
        FUN_004391a0();
        FUN_00432530(3);
        DAT_004dbc9c = FUN_0042ebb0(0xb);
        *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_004da8a0 * 0xc4) = 1;
        DAT_004da8d4 = 1;
        if (6 < DAT_004da8e0) {
          DAT_004da8e0 = 6;
          return;
        }
      }
    }
    else {
      FUN_00463b40((byte *)s_car_is_trying_to_finish_illegal_0049427c);
      DAT_004dbb88 = 0;
    }
  }
  return;
}


