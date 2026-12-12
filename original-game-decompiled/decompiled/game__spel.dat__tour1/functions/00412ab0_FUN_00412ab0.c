
/* ==== FUN_00412ab0 @ 00412ab0 ==== 
 * signature: int __stdcall FUN_00412ab0(void)
 * body: 00412ab0-00412ad0
 */

int FUN_00412ab0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a4dc0;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a4e80);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


