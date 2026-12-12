
/* ==== FUN_004369c1 @ 004369c1 ==== 
 * signature: undefined4 __cdecl FUN_004369c1(int param_1)
 * body: 004369c1-00436a63
 */

undefined4 __cdecl FUN_004369c1(int param_1)

{
  int iVar1;
  float unaff_ESI;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x14 + param_1 * 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_00436fe0(param_1,8.0,0,unaff_ESI);
    if (iVar1 != 0) {
      FUN_00436a70(param_1);
      FUN_004364a0(param_1,0);
      DAT_004dabdc = DAT_004dabdc + 1;
      DAT_0048e224 = 0x33;
    }
  }
  else {
    if (iVar1 == 1) {
      FUN_00437290(param_1,0x400,4.0);
      return 1;
    }
    if (iVar1 == 3) {
      FUN_00437610(param_1,0x400);
      return 1;
    }
  }
  return 1;
}


