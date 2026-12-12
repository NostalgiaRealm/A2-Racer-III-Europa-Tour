
/* ==== FUN_00442360 @ 00442360 ==== 
 * signature: undefined __stdcall FUN_00442360(void)
 * body: 00442360-0044239a
 */

void FUN_00442360(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004e3a38) {
    piVar2 = &DAT_004df940;
    do {
      if (*(code **)(&DAT_004967d0 + *piVar2 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_004967d0 + *piVar2 * 0x14))(iVar1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_004e3a38);
  }
  return;
}


