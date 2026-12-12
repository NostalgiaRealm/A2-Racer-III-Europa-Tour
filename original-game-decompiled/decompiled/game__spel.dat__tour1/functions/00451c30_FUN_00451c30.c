
/* ==== FUN_00451c30 @ 00451c30 ==== 
 * signature: undefined __stdcall FUN_00451c30(void)
 * body: 00451c30-00451c55
 */

void FUN_00451c30(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0050ae58;
  iVar2 = 2;
  do {
    *(undefined4 *)(puVar1 + -8) = 0;
    *(undefined4 *)(puVar1 + -4) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00471dde(0x451c60);
  return;
}


