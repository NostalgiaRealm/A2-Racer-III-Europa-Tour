
/* ==== FUN_0046bc60 @ 0046bc60 ==== 
 * signature: undefined4 __stdcall FUN_0046bc60(void)
 * body: 0046bc60-0046bc8e
 */

undefined4 FUN_0046bc60(void)

{
  int iVar1;
  
  if (DAT_00510b5c == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_0049e0cc) {
    do {
      FUN_0046b640(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0049e0cc);
  }
  return 0;
}


