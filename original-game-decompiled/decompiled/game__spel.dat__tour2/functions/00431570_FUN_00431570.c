
/* ==== FUN_00431570 @ 00431570 ==== 
 * signature: int __stdcall FUN_00431570(void)
 * body: 00431570-004315c7
 */

int FUN_00431570(void)

{
  longlong lVar1;
  undefined4 uStack00000008;
  
  lVar1 = __ftol();
  uStack00000008 = (undefined4)lVar1;
  if (DAT_004da494 == 0) {
    lVar1 = __ftol();
    return (int)lVar1 * 1000;
  }
  lVar1 = __ftol();
  return (int)lVar1 * 1000;
}


