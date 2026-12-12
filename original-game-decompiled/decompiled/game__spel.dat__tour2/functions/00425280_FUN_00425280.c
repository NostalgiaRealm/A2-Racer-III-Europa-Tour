
/* ==== FUN_00425280 @ 00425280 ==== 
 * signature: int __stdcall FUN_00425280(void)
 * body: 00425280-004252a4
 */

int FUN_00425280(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004e3a38) {
    piVar2 = &DAT_004df940;
    do {
      if (*piVar2 == 1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_004e3a38);
  }
  return -1;
}


