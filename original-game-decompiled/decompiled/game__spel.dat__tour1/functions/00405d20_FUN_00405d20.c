
/* ==== FUN_00405d20 @ 00405d20 ==== 
 * signature: undefined __stdcall FUN_00405d20(void)
 * body: 00405d20-00405d3b
 */

void FUN_00405d20(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a25d0;
  iVar2 = 0x19;
  do {
    FUN_00405d70(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


