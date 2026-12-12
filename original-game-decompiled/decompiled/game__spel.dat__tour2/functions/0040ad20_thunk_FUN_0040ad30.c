
/* ==== thunk_FUN_0040ad30 @ 0040ad20 ==== 
 * signature: undefined __stdcall thunk_FUN_0040ad30(void)
 * body: 0040ad20-0040ad24
 * thunk to: FUN_0040ad30
 */

void thunk_FUN_0040ad30(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004a4928;
  iVar2 = 0xf;
  do {
    FUN_00405d70(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


