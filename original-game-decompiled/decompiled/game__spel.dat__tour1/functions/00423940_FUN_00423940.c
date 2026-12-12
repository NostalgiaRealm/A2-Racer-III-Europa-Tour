
/* ==== FUN_00423940 @ 00423940 ==== 
 * signature: undefined __stdcall FUN_00423940(void)
 * body: 00423940-004239a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423940(void)

{
  DAT_004a7604 = DAT_004a7604 + 1;
  DAT_004a75f4 = DAT_0048bdc0;
  DAT_004a75fc = DAT_004a75d0;
  if (DAT_0048bdc0 == 3) {
    *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_004da8a0 * 0xc4) = 1;
  }
  FUN_004236c0();
  FUN_00423510();
  DAT_004a75f0 = 0;
  FUN_00423620();
  _DAT_004a7600 = GetTickCount();
  return;
}


