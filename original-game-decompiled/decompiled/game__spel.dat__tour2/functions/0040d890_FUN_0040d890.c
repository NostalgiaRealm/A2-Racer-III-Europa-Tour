
/* ==== FUN_0040d890 @ 0040d890 ==== 
 * signature: undefined __stdcall FUN_0040d890(void)
 * body: 0040d890-0040d8ab
 */

void FUN_0040d890(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a4a50;
  iVar2 = 5;
  do {
    FUN_0040d8d0(puVar1);
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


