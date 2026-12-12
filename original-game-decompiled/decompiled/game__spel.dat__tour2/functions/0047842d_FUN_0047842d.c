
/* ==== FUN_0047842d @ 0047842d ==== 
 * signature: uint __cdecl FUN_0047842d(int param_1)
 * body: 0047842d-00478457
 */

uint __cdecl FUN_0047842d(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0051c1b8;
  while( true ) {
    if (DAT_0051c1b8 + DAT_0051c1b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


