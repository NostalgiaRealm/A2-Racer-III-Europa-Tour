
/* ==== FUN_0040ad30 @ 0040ad30 ==== 
 * signature: undefined __stdcall FUN_0040ad30(void)
 * body: 0040ad30-0040ad4b
 */

void FUN_0040ad30(void)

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


