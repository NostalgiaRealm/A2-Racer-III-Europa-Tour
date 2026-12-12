
/* ==== FUN_0047a7b6 @ 0047a7b6 ==== 
 * signature: undefined __stdcall FUN_0047a7b6(void)
 * body: 0047a7b6-0047a7de
 */

void FUN_0047a7b6(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0051bf80;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0051be68 = 0;
  DAT_0051be7c = 0;
  DAT_0051c084 = 0;
  DAT_0051be70 = 0;
  DAT_0051be74 = 0;
  DAT_0051be78 = 0;
  return;
}


