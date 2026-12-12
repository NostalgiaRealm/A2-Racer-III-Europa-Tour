
/* ==== FUN_00425f80 @ 00425f80 ==== 
 * signature: undefined __stdcall FUN_00425f80(void)
 * body: 00425f80-00426122
 */

void FUN_00425f80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((DAT_004da490 != 0) && (DAT_004a80cc != 0)) {
    iVar1 = DAT_0050af00 + DAT_004a80c4 * 0xa9;
    *(undefined4 *)(iVar1 + 0x80) = DAT_004a80a8;
    *(undefined4 *)(iVar1 + 0x84) = DAT_004a80ac;
    *(undefined4 *)(iVar1 + 0x88) = DAT_004a80b0;
    iVar1 = DAT_0050af00 + DAT_004a80c4 * 0xa9;
    puVar2 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 8 + DAT_004e5eb8);
    *(undefined4 *)(iVar1 + 0x50) = *puVar2;
    *(undefined4 *)(iVar1 + 0x54) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x58) = puVar2[2];
    puVar2 = &DAT_0050afe8;
    puVar3 = (undefined4 *)(DAT_0050af00 + DAT_004a80c4 * 0xa9 + 0x10);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + DAT_004a80c4 * 0xa8 + 0x40) =
         *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + 0x50 + DAT_004a80c4 * 0xa8);
    *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + DAT_004a80c4 * 0xa8 + 0x44) =
         *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + 0x54 + DAT_004a80c4 * 0xa8);
    *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + DAT_004a80c4 * 0xa8 + 0x48) =
         *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + 0x58 + DAT_004a80c4 * 0xa8);
    iVar1 = DAT_0050af00 + DAT_004a80c4 * 0xa9;
    FUN_00459570((float *)(iVar1 + 0x10),*(float *)(iVar1 + 0x80),*(float *)(iVar1 + 0x84),
                 *(float *)(iVar1 + 0x88));
    FUN_00455bb0(DAT_0050af00 + DAT_004a80c4 * 0xa9);
  }
  return;
}


