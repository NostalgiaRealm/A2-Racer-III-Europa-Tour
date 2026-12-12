
/* ==== FUN_00442b70 @ 00442b70 ==== 
 * signature: undefined __stdcall FUN_00442b70(void)
 * body: 00442b70-00442ba4
 */

void FUN_00442b70(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)&DAT_004df7ac;
  do {
    if (piVar2[-1] != 0) {
      iVar1 = FUN_00442930(piVar2);
      if (iVar1 != 0) {
        FUN_00442ad0(iVar3);
      }
    }
    piVar2 = piVar2 + 10;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4df93c);
  return;
}


