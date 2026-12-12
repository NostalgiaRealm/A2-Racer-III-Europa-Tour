
/* ==== FUN_00431090 @ 00431090 ==== 
 * signature: undefined __stdcall FUN_00431090(void)
 * body: 00431090-004310ac
 */

void FUN_00431090(void)

{
  int iVar1;
  
  if (DAT_004da490 != 0) {
    iVar1 = FUN_00430fc0();
    if (iVar1 != 0) {
      FUN_00430b60();
      return;
    }
    DAT_004da500 = 0;
  }
  return;
}


