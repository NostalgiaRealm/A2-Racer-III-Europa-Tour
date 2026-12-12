
/* ==== FUN_00471bdc @ 00471bdc ==== 
 * signature: undefined __stdcall FUN_00471bdc(void)
 * body: 00471bdc-00471c05
 */

void FUN_00471bdc(void)

{
  if ((DAT_0051be54 & 1) == 0) {
    DAT_0051be54 = DAT_0051be54 | 1;
  }
  FUN_00471c06();
  if ((DAT_0051be5c & 1) == 0) {
    DAT_0051be5c = DAT_0051be5c | 1;
  }
  FUN_00471c12();
  return;
}


