
/* ==== FUN_004228b0 @ 004228b0 ==== 
 * signature: undefined __stdcall FUN_004228b0(void)
 * body: 004228b0-004229ba
 */

void FUN_004228b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 auStackY_9c [12];
  undefined4 uStackY_6c;
  undefined4 local_40 [16];
  
  iVar3 = (&DAT_004a7580)[DAT_004a75d0] * 0x160;
  iVar2 = *(int *)(DAT_004e5eb8 + 0xa0 + iVar3);
  puVar4 = (undefined4 *)(DAT_004e5eb8 + 0x14 + iVar3);
  puVar5 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar2) {
    DAT_004a75e4 = iVar2;
  }
  DAT_004a75d8 = 0;
  DAT_004a75e0 = 0;
  DAT_004a75dc = 0;
  iVar1 = DAT_004a759c * 0x160;
  FUN_0044e180(iVar1 + DAT_004e5eb8);
  FUN_0044e230(iVar1 + DAT_004e5eb8);
  puVar4 = local_40;
  puVar5 = auStackY_9c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0044df80(iVar1 + DAT_004e5eb8);
  iVar2 = DAT_004e5eb8 + 8 + iVar3;
  uStackY_6c = 0x42298e;
  FUN_0044df30((void *)(iVar1 + DAT_004e5eb8),*(undefined4 *)(DAT_004e5eb8 + 8 + iVar3),
               *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),unaff_EDI);
  *(undefined4 *)(iVar1 + 0x7c + DAT_004e5eb8) = 1;
  FUN_0044e260(iVar1 + DAT_004e5eb8);
  FUN_00421810(7);
  return;
}


