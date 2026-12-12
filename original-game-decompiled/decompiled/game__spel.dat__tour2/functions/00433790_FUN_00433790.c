
/* ==== FUN_00433790 @ 00433790 ==== 
 * signature: undefined __stdcall FUN_00433790(void)
 * body: 00433790-004337ca
 */

void FUN_00433790(void)

{
  if ((DAT_004a6640 == 1) || (DAT_004da85c == 1)) {
    if (DAT_004da880 == 0) {
      DAT_004da880 = 1;
    }
  }
  else if (DAT_004da880 != 0) {
    DAT_004da880 = 0;
    return;
  }
  return;
}


