
/* ==== FUN_0042cdf4 @ 0042cdf4 ==== 
 * signature: undefined __stdcall FUN_0042cdf4(void)
 * body: 0042cdf4-0042cdff
 */

void FUN_0042cdf4(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004d3d38;
  iVar2 = 0x46;
  do {
    FUN_00405680(puVar1,0x20,6,FUN_0044ebf0);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


