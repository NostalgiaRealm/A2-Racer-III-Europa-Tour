
/* ==== FUN_004734a6 @ 004734a6 ==== 
 * signature: undefined __cdecl FUN_004734a6(uint * param_1)
 * body: 004734a6-004734db
 */

void __cdecl FUN_004734a6(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0049ff94) && (piVar1 = FUN_00478783(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0051c1bc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


