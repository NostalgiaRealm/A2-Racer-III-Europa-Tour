
/* ==== FUN_004422e0 @ 004422e0 ==== 
 * signature: undefined __stdcall FUN_004422e0(void)
 * body: 004422e0-0044235a
 */

void FUN_004422e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_004420b0();
  puVar1 = &DAT_004df7a8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
  } while ((int)puVar1 < 0x4df938);
  iVar4 = 0;
  if (0 < DAT_004e3a38) {
    piVar3 = &DAT_004df940;
    do {
      iVar2 = FUN_00442080(iVar4);
      (&DAT_004dfc70)[iVar2 * 0xd0] = 0;
      piVar3[0xcd] = -1;
      if (*(code **)(&DAT_004967c0 + *piVar3 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_004967c0 + *piVar3 * 0x14))(iVar4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xd0;
    } while (iVar4 < DAT_004e3a38);
  }
  return;
}


