
/* ==== FUN_0042c3e0 @ 0042c3e0 ==== 
 * signature: undefined __stdcall FUN_0042c3e0(void)
 * body: 0042c3e0-0042c444
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c3e0(void)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = DAT_004cc308;
  lVar2 = __ftol();
  DAT_004cc2fc = (int)lVar2;
  if (DAT_004cc2fc < 0) {
    DAT_004cc2fc = DAT_004cc2fc + iVar1;
    _DAT_004cc304 = (float)DAT_004cc2fc;
  }
  if (iVar1 <= DAT_004cc2fc) {
    DAT_004cc2fc = DAT_004cc2fc - iVar1;
    _DAT_004cc304 = (float)DAT_004cc2fc;
  }
  FUN_0042c2f0();
  return;
}


