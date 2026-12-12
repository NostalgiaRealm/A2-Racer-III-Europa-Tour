
/* ==== FUN_004031e0 @ 004031e0 ==== 
 * signature: undefined4 __cdecl FUN_004031e0(int param_1)
 * body: 004031e0-00403220
 */

undefined4 __cdecl FUN_004031e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 6;
  piVar1 = &DAT_004a2b80;
  while ((piVar1[-0xc] == -1 || (*piVar1 != param_1))) {
    piVar1 = piVar1 + 0x2a;
    iVar2 = iVar2 + 1;
    if (0x4a3b3f < (int)piVar1) {
      return 0xffffffff;
    }
  }
  return (&DAT_004a2760)[iVar2 * 0x2a];
}


