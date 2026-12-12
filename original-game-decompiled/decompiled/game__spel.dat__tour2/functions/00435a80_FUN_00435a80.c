
/* ==== FUN_00435a80 @ 00435a80 ==== 
 * signature: undefined __stdcall FUN_00435a80(void)
 * body: 00435a80-00435aa6
 */

void FUN_00435a80(void)

{
  DWORD DVar1;
  
  if (DAT_004da950 != 0) {
    DVar1 = GetTickCount();
    if (9999 < (int)(DVar1 - DAT_004da938)) {
      DAT_004da938 = DVar1;
    }
  }
  return;
}


