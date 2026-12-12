
/* ==== FUN_0040454e @ 0040454e ==== 
 * signature: undefined __cdecl FUN_0040454e(uint * param_1)
 * body: 0040454e-00404583
 */

void __cdecl FUN_0040454e(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004078b0) && (piVar1 = FUN_00404c59(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_00418024,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


