
/* ==== FUN_00479879 @ 00479879 ==== 
 * signature: float10 __cdecl FUN_00479879(int param_1, double param_2)
 * body: 00479879-004798cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00479879(int param_1,double param_2)

{
  float10 fVar1;
  
  if (DAT_004a06f0 == 0) {
    fVar1 = FUN_00479e2e(1,param_1);
    return fVar1;
  }
  _DAT_0051bb34 = 0x21;
  FUN_0047a0a1();
  return (float10)param_2;
}


