
/* ==== FUN_00404903 @ 00404903 ==== 
 * signature: uint __cdecl FUN_00404903(int param_1)
 * body: 00404903-0040492d
 */

uint __cdecl FUN_00404903(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00416dd0;
  while( true ) {
    if (DAT_00416dd0 + DAT_00416dcc * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


