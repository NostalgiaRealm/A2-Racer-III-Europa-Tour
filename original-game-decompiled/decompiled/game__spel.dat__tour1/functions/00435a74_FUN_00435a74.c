
/* ==== FUN_00435a74 @ 00435a74 ==== 
 * signature: undefined __stdcall FUN_00435a74(void)
 * body: 00435a74-00435a7f
 */

void FUN_00435a74(void)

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


