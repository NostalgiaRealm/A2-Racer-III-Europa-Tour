
/* ==== FUN_00437a30 @ 00437a30 ==== 
 * signature: undefined4 __cdecl FUN_00437a30(int param_1)
 * body: 00437a30-00437aab
 */

undefined4 __cdecl FUN_00437a30(int param_1)

{
  int iVar1;
  float unaff_ESI;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x14 + param_1 * 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_00436fe0(param_1,8.0,0x3f800000,unaff_ESI);
    if (iVar1 != 0) {
      FUN_004364a0(param_1,0);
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


