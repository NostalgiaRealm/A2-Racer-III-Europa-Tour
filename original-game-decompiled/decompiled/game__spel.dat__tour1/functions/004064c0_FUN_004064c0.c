
/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: int __cdecl FUN_004064c0(int param_1)
 * body: 004064c0-004064e6
 */

int __cdecl FUN_004064c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a2760;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 0x2a;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a3b10);
  if (iVar1 == 0x1e) {
    iVar1 = -1;
  }
  return iVar1;
}


