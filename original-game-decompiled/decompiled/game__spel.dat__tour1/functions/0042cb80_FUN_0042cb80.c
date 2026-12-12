
/* ==== FUN_0042cb80 @ 0042cb80 ==== 
 * signature: undefined __stdcall FUN_0042cb80(void)
 * body: 0042cb80-0042cbff
 */

void FUN_0042cb80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_4;
  
  local_4 = 0;
  do {
    iVar6 = 0;
    puVar4 = &DAT_004d3bf8;
    do {
      iVar1 = FUN_0042c4b0(local_4);
      iVar2 = FUN_0042c4e0(iVar6);
      puVar5 = puVar4 + 8;
      iVar6 = iVar6 + 1;
      puVar7 = (undefined4 *)(&DAT_004cc3a8 + iVar1 * 0x134 + iVar2 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar5;
    } while ((int)puVar5 < 0x4d3cb8);
    iVar6 = FUN_0042c4b0(local_4);
    local_4 = local_4 + 1;
    *(undefined4 *)(&DAT_004cc498 + iVar6 * 0x134) = 0;
  } while (local_4 < 100);
  return;
}


