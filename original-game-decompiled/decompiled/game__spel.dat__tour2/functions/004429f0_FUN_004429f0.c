
/* ==== FUN_004429f0 @ 004429f0 ==== 
 * signature: int __stdcall FUN_004429f0(void)
 * body: 004429f0-00442a0b
 */

int FUN_004429f0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004df7a8;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 10;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4df938);
  return -1;
}


