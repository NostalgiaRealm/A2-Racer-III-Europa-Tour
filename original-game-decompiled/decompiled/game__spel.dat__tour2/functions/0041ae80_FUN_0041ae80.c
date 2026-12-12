
/* ==== FUN_0041ae80 @ 0041ae80 ==== 
 * signature: undefined __stdcall FUN_0041ae80(void)
 * body: 0041ae80-0041aea4
 */

void FUN_0041ae80(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00489a58;
  do {
    FUN_00448d10(DAT_004da46c - *piVar1);
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar1 < 0x489c68);
  return;
}


