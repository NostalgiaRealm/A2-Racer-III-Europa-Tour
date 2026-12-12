
/* ==== FUN_0040ac30 @ 0040ac30 ==== 
 * signature: int __cdecl FUN_0040ac30(int param_1)
 * body: 0040ac30-0040ac68
 */

int __cdecl FUN_0040ac30(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004a2760 != param_1) {
    puVar3 = &DAT_004a2760;
    do {
      if (0x4a2b4f < (int)puVar3) break;
      piVar1 = puVar3 + 0x2a;
      puVar3 = puVar3 + 0x2a;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
    if (iVar2 == 6) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


