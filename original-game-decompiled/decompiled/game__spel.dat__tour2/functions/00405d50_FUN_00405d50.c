
/* ==== FUN_00405d50 @ 00405d50 ==== 
 * signature: undefined __stdcall FUN_00405d50(void)
 * body: 00405d50-00405d6b
 */

void FUN_00405d50(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a2438;
  iVar2 = 0x19;
  do {
    FUN_00405d70(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


