
/* ==== FUN_00445020 @ 00445020 ==== 
 * signature: undefined __stdcall FUN_00445020(void)
 * body: 00445020-0044504b
 */

void FUN_00445020(void)

{
  undefined4 *puVar1;
  
  if (DAT_004e3f44 == 0) {
    puVar1 = operator_new(0x5c);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_004e3f44 = FUN_00444f90(puVar1);
      return;
    }
    DAT_004e3f44 = 0;
  }
  return;
}


