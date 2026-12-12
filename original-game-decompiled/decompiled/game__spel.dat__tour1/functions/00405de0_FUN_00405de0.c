
/* ==== FUN_00405de0 @ 00405de0 ==== 
 * signature: undefined __stdcall FUN_00405de0(void)
 * body: 00405de0-00405e2b
 */

void FUN_00405de0(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  bVar1 = false;
  piVar3 = (int *)0x0;
  piVar2 = &DAT_004a2760;
  do {
    if (*piVar2 != -1) {
      FUN_00405e30(piVar3);
      if ((0x4a2b4f < (int)piVar2) && (!bVar1)) {
        if (DAT_004da488 != 0) {
          FUN_004140a0();
        }
        bVar1 = true;
      }
    }
    piVar2 = piVar2 + 0x2a;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((int)piVar2 < 0x4a3b10);
  return;
}


