
/* ==== FUN_00437d50 @ 00437d50 ==== 
 * signature: undefined __stdcall FUN_00437d50(void)
 * body: 00437d50-00437d84
 */

void FUN_00437d50(void)

{
  undefined4 unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = &DAT_00493c5c;
  do {
    FUN_004485b0(puVar1[-1],*puVar1,puVar1[1],unaff_ESI);
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x493d88);
  FUN_00438e50();
  FUN_00438fc0();
  FUN_00438c40();
  return;
}


