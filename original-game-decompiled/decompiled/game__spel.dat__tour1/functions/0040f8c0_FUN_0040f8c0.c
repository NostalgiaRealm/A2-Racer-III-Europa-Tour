
/* ==== FUN_0040f8c0 @ 0040f8c0 ==== 
 * signature: undefined __cdecl FUN_0040f8c0(int param_1)
 * body: 0040f8c0-0040fb5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040f8c0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1 * 0xa8;
  iVar6 = DAT_0050af00 +
          *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9;
  iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  fVar1 = *(float *)(&DAT_004df954 + (*(int *)(&DAT_004a27bc + iVar7) + iVar4 * 0x34) * 0x10) -
          *(float *)(iVar6 + 0x50);
  iVar4 = *(int *)(&DAT_004a27bc + iVar7);
  iVar6 = DAT_0050af00 +
          *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9;
  iVar5 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  fVar3 = *(float *)(&DAT_004df95c + (iVar4 + iVar5 * 0x34) * 0x10) - *(float *)(iVar6 + 0x58);
  fVar1 = SQRT(fVar1 * fVar1 + fVar3 * fVar3);
  if ((_DAT_00488144 < fVar1) && (fVar1 < 75.0)) {
    _DAT_00488144 = 3.4028235e+38;
    *(int *)(&DAT_004a27bc + iVar7) = iVar4 + 1;
    iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
    if (*(int *)(&DAT_004a27bc + iVar7) == *(int *)(&DAT_004df94c + iVar4 * 0x340)) {
      *(undefined4 *)(&DAT_004a27bc + iVar7) = 0xffffffff;
      iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
      if ((&DAT_004df940)[iVar4 * 0xd0] == 8) {
        *(undefined4 *)(&DAT_004a2764 + iVar7) = 0xe;
      }
      else {
        *(undefined4 *)(&DAT_004a2764 + iVar7) = 3;
      }
    }
  }
  _DAT_00488144 = fVar1;
  iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  fVar1 = *(float *)(&DAT_004df954 + (*(int *)(&DAT_004a27bc + iVar7) + iVar4 * 0x34) * 0x10);
  iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  uVar2 = *(undefined4 *)(&DAT_004df958 + (*(int *)(&DAT_004a27bc + iVar7) + iVar4 * 0x34) * 0x10);
  iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  fVar3 = *(float *)(&DAT_004df95c + (*(int *)(&DAT_004a27bc + iVar7) + iVar4 * 0x34) * 0x10);
  iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
  if ((&DAT_004df940)[iVar4 * 0xd0] == 8) {
    iVar4 = FUN_00442080((&DAT_004a279c)[param_1 * 0x2a]);
    if (*(int *)(&DAT_004a27bc + iVar7) == *(int *)(&DAT_004df94c + iVar4 * 0x340) + -1) {
      *(undefined4 *)(&DAT_004a27d4 + iVar7) = 0;
      *(undefined4 *)(&DAT_004a27dc + iVar7) = 0;
      *(undefined4 *)(&DAT_004a27d8 + iVar7) = 0;
      *(undefined4 *)(&DAT_004a27e0 + iVar7) = 1;
      return;
    }
  }
  FUN_00401330(param_1,fVar1,uVar2,fVar3);
  return;
}


