
/* ==== FUN_00438970 @ 00438970 ==== 
 * signature: undefined4 __cdecl FUN_00438970(int param_1)
 * body: 00438970-004389f5
 */

undefined4 __cdecl FUN_00438970(int param_1)

{
  int iVar1;
  float unaff_ESI;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x14 + param_1 * 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_00436fe0(param_1,3.5,0,unaff_ESI);
    if (iVar1 != 0) {
      FUN_0043b9e0(param_1,DAT_004da8a0);
      FUN_004364a0(param_1,0);
    }
  }
  else {
    if (iVar1 == 1) {
      FUN_00437290(param_1,0x400,4.2);
      return 1;
    }
    if (iVar1 == 3) {
      FUN_00437610(param_1,0x400);
      return 1;
    }
  }
  return 1;
}


