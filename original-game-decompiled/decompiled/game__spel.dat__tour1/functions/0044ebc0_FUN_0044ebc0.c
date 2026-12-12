
/* ==== FUN_0044ebc0 @ 0044ebc0 ==== 
 * signature: undefined __stdcall FUN_0044ebc0(void)
 * body: 0044ebc0-0044ebe3
 */

void FUN_0044ebc0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004e5f30;
  iVar2 = 200;
  do {
    FUN_00405680(puVar1,0xc,4,FUN_0044ebf0);
    puVar1 = puVar1 + 0x4c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


