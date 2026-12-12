
/* ==== FUN_0046d500 @ 0046d500 ==== 
 * signature: undefined __stdcall FUN_0046d500(void)
 * body: 0046d500-0046d53c
 */

void FUN_0046d500(void)

{
  int iVar1;
  
  if ((DAT_00510c30 != 0) && (DAT_00510c28 != 0)) {
    if (DAT_0049ec48 == 2) {
      iVar1 = FUN_0046f680();
      FUN_0046d8a0(iVar1);
    }
    ShowCursor(0);
    DAT_00510c30 = 0;
  }
  return;
}


