
/* ==== FUN_0042d780 @ 0042d780 ==== 
 * signature: undefined __stdcall FUN_0042d780(void)
 * body: 0042d780-0042d7ff
 */

void FUN_0042d780(void)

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
    puVar4 = &DAT_004d8f40;
    do {
      iVar1 = FUN_0042ce60(local_4);
      iVar2 = FUN_0042ce90(iVar6);
      puVar5 = puVar4 + 8;
      iVar6 = iVar6 + 1;
      puVar7 = (undefined4 *)(&DAT_004d3d38 + iVar1 * 300 + iVar2 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar5;
    } while ((int)puVar5 < 0x4d9000);
    iVar6 = FUN_0042ce60(local_4);
    local_4 = local_4 + 1;
    *(undefined4 *)(&DAT_004d3e20 + iVar6 * 300) = 0;
  } while (local_4 < 0x46);
  return;
}


