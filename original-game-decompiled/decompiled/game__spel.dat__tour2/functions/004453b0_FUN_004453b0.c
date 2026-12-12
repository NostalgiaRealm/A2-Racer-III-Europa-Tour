
/* ==== FUN_004453b0 @ 004453b0 ==== 
 * signature: undefined __stdcall FUN_004453b0(void)
 * body: 004453b0-004453d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004453b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004e3f48;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_004e40d8 = 0;
  FUN_00471dde(0x4453e0);
  return;
}


