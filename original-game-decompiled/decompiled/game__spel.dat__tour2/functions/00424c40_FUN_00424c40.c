
/* ==== FUN_00424c40 @ 00424c40 ==== 
 * signature: undefined4 __stdcall FUN_00424c40(void)
 * body: 00424c40-00424d72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00424c40(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 unaff_ESI;
  
  if (0x62 < DAT_004da8a8) {
    FUN_004242e0();
  }
  iVar1 = (DAT_00499e9c & DAT_004a7a1c) * 4;
  FUN_0044e130((void *)(DAT_004a7598 * 0x160 + DAT_004e5eb8),
               *(float *)(iVar1 + DAT_0050b028) * _DAT_004a7a14,DAT_004a7a28,
               *(float *)(iVar1 + DAT_0050afe0) * _DAT_004a7a14,unaff_ESI);
  DAT_004a7a1c = DAT_004a7a1c + DAT_004a7a20;
  iVar1 = FUN_004247b0((int *)&DAT_004a7a60);
  iVar2 = FUN_004247b0((int *)&DAT_004a7aa0);
  if (iVar2 != 0) {
    _DAT_004a7a68 = 1;
  }
  if (iVar1 != 0) {
    FUN_00424570((int *)&DAT_004a7aa0);
  }
  if (DAT_0048c5d0 == 0xffffffff) {
    DAT_0048c5d0 = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (DVar3 - DAT_0048c5d0 < 1000) {
    return 0;
  }
  iVar1 = FUN_004656f0(0x1b);
  if (iVar1 == 0) {
    iVar1 = FUN_004656f0(0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_004656f0(0x20);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


