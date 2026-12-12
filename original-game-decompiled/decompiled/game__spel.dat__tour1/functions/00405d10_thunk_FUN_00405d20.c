
/* ==== thunk_FUN_00405d20 @ 00405d10 ==== 
 * signature: undefined __stdcall thunk_FUN_00405d20(void)
 * body: 00405d10-00405d14
 * thunk to: FUN_00405d20
 */

void thunk_FUN_00405d20(void)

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


