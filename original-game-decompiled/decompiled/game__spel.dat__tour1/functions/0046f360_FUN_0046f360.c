
/* ==== FUN_0046f360 @ 0046f360 ==== 
 * signature: undefined __stdcall FUN_0046f360(void)
 * body: 0046f360-0046f382
 */

void FUN_0046f360(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_005113d8;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_0051b018 = 0;
  DAT_0051b01c = 1;
  return;
}


