
/* ==== FUN_0042c0e0 @ 0042c0e0 ==== 
 * signature: undefined __stdcall FUN_0042c0e0(void)
 * body: 0042c0e0-0042c1c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c0e0(void)

{
  LPCSTR pCVar1;
  
  DAT_004cc2f8 = (int *)0x0;
  if ((DAT_004da490 == 0) && (DAT_004da464 == 0)) {
    if (DAT_004da450 == 0) {
      pCVar1 = &DAT_004d920e + DAT_004da458 * 0x90;
    }
    else {
      if (DAT_004da450 != 1) {
        FUN_00463cf0((byte *)s__init_moving_sky___s__d____Inval_0048f874);
        return;
      }
      pCVar1 = &DAT_004d921c + DAT_004da458 * 0x90;
    }
    DAT_004cc2f8 = FUN_004667e0(pCVar1,&DAT_004cc308,(int *)&DAT_004cc30c);
    DAT_004cc310 = DAT_0049baa0;
    _DAT_004cc304 = 0;
    DAT_004cc314 = DAT_0049baa4 - DAT_0049baa4 / 3;
    DAT_004cc2fc = 0;
    DAT_004cc300 = 0;
    FUN_0042c2f0();
    DAT_004cc35c = 1;
  }
  return;
}


