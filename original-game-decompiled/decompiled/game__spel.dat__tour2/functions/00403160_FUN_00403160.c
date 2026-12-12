
/* ==== FUN_00403160 @ 00403160 ==== 
 * signature: undefined __stdcall FUN_00403160(void)
 * body: 00403160-0040317b
 */

void FUN_00403160(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a1df0;
  iVar2 = 200;
  do {
    FUN_00403230(puVar1);
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


