
/* ==== FUN_004718d7 @ 004718d7 ==== 
 * signature: undefined __fastcall FUN_004718d7(int param_1)
 * body: 004718d7-0047190b
 */

void __fastcall FUN_004718d7(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  while (uVar1 < 8) {
    if ((*(int *)(&DAT_0051ba98 + *(int *)(param_1 + 0x24) * 4) == 0) ||
       (*(int *)(&DAT_0051ba98 + *(int *)(param_1 + 0x24) * 4) == param_1)) break;
    uVar1 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x24) = uVar1;
  }
  *(int *)(&DAT_0051ba98 + *(int *)(param_1 + 0x24) * 4) = param_1;
  (&DAT_0051babc)[*(int *)(param_1 + 0x24)] = (&DAT_0051babc)[*(int *)(param_1 + 0x24)] + '\x01';
  return;
}


