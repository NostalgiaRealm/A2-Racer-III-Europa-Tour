
/* ==== FUN_00435760 @ 00435760 ==== 
 * signature: int __stdcall FUN_00435760(void)
 * body: 00435760-004357da
 */

int FUN_00435760(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = __ftol();
  if ((int)lVar3 < 18000) {
    return 0;
  }
  __ftol();
  iVar2 = (-(uint)(DAT_004da494 != 1) & 0xfffffffa) + 0xc;
  lVar3 = __ftol();
  iVar1 = (int)lVar3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}


