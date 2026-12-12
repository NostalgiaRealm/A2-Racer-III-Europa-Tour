
/* ==== FUN_00428000 @ 00428000 ==== 
 * signature: undefined __stdcall FUN_00428000(void)
 * body: 00428000-00428081
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428000(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_004e5eb8 + (&DAT_004a7580)[DAT_004a75d0] * 0x160;
  puVar3 = (undefined4 *)(iVar1 + 0x14);
  puVar4 = &DAT_004a80e8;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_004a8118 = *(undefined4 *)(iVar1 + 8);
  _DAT_004a811c = *(undefined4 *)(iVar1 + 0xc);
  _DAT_004a8120 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00427ec0();
  DAT_004aabac = DAT_004aabac + 1;
  if (DAT_004aaba8 <= DAT_004aabac) {
    DAT_004aabac = 0;
  }
  return;
}


