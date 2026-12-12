
/* ==== FUN_0042b510 @ 0042b510 ==== 
 * signature: undefined __stdcall FUN_0042b510(void)
 * body: 0042b510-0042b539
 */

void FUN_0042b510(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004acdb4;
  iVar2 = 0x14;
  do {
    FUN_00405680(puVar1,0x20,200,FUN_0044ebf0);
    puVar1 = puVar1 + 0x1910;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


