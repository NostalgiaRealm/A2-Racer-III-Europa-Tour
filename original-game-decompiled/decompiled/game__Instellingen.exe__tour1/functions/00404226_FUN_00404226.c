
/* ==== FUN_00404226 @ 00404226 ==== 
 * signature: undefined __stdcall FUN_00404226(void)
 * body: 00404226-0040424e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404226(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00416f00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00416dd4 = 0;
  _DAT_00416dec = 0;
  DAT_00417004 = 0;
  DAT_00416de0 = 0;
  DAT_00416de4 = 0;
  DAT_00416de8 = 0;
  return;
}


