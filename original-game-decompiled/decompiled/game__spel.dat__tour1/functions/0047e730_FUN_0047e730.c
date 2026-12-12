
/* ==== FUN_0047e730 @ 0047e730 ==== 
 * signature: undefined4 * __cdecl FUN_0047e730(int param_1)
 * body: 0047e730-0047e774
 */

undefined4 * __cdecl FUN_0047e730(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0049ff98;
  if (DAT_0049ff9c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0049ff98 + DAT_004a0018 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0049ff98 + DAT_004a0018 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


