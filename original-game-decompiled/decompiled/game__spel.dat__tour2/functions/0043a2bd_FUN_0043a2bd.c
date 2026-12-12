
/* ==== FUN_0043a2bd @ 0043a2bd ==== 
 * signature: undefined __stdcall FUN_0043a2bd(void)
 * body: 0043a2bd-0043a314
 */

void FUN_0043a2bd(void)

{
  int iVar1;
  
  if (DAT_004da524 != 0) {
    iVar1 = FUN_0043a270();
    if (iVar1 != 0) {
      if ((&DAT_004d91c4)[DAT_004da458 * 0x24] == 0) {
        FUN_0043a240();
      }
      else {
        FUN_0043a1c0();
      }
      DAT_0048e224 = 0x2c;
      DAT_004dbc98 = 1;
    }
  }
  return;
}


