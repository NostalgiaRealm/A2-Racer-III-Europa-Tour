
/* ==== FUN_00413f50 @ 00413f50 ==== 
 * signature: undefined __stdcall FUN_00413f50(void)
 * body: 00413f50-00413f6b
 */

void FUN_00413f50(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004a4e84;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_004a4ed8 = 1;
  return;
}


