
/* ==== FUN_00433640 @ 00433640 ==== 
 * signature: undefined __stdcall FUN_00433640(void)
 * body: 00433640-004336d3
 */

void FUN_00433640(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_004da71c;
  do {
    FUN_004731e0();
    FUN_004731e0();
    lVar2 = __ftol();
    *puVar1 = (int)lVar2;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4da795);
  return;
}


