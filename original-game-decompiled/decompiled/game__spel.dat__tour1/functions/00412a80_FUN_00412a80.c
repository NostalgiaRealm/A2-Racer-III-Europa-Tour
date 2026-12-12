
/* ==== FUN_00412a80 @ 00412a80 ==== 
 * signature: int __cdecl FUN_00412a80(int param_1)
 * body: 00412a80-00412aa3
 */

int __cdecl FUN_00412a80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a4dc0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a4e80);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


