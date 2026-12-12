
/* ==== FUN_00405fa0 @ 00405fa0 ==== 
 * signature: undefined __cdecl FUN_00405fa0(int param_1, undefined4 param_2)
 * body: 00405fa0-00406025
 */

void __cdecl FUN_00405fa0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a2760;
  do {
    if (*piVar1 == -1) {
      (&DAT_004a2760)[iVar2 * 0x2a] = param_1;
      *(undefined4 *)(&DAT_004a2790 + iVar2 * 0xa8) = param_2;
      *(undefined4 *)(&DAT_004a2764 + iVar2 * 0xa8) = 0x1a;
      *(code **)(param_1 * 0xc4 + 0x4c + DAT_004e40e0) = FUN_00403240;
      *(undefined4 *)(param_1 * 0xc4 + 0x40 + DAT_004e40e0) = 0;
      return;
    }
    piVar1 = piVar1 + 0x2a;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a3b10);
  FUN_00463b40((byte *)s_Could_not_place_roadblock_cop__d_00486eb4);
  return;
}


