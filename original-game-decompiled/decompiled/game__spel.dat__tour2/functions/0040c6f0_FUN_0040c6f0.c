
/* ==== FUN_0040c6f0 @ 0040c6f0 ==== 
 * signature: undefined __cdecl FUN_0040c6f0(int param_1)
 * body: 0040c6f0-0040c878
 */

void __cdecl FUN_0040c6f0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 local_8;
  
  iVar5 = param_1 * 0x34;
  iVar4 = (&DAT_004a3be0)[param_1 * 0xd];
  if (*(int *)(&DAT_004a3bf8 + iVar5) == 0) {
    iVar3 = FUN_00442080(0);
    fVar2 = *(float *)(&DAT_004df964 + iVar3 * 0x340);
    iVar3 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar5));
    fVar7 = FUN_0040b730(iVar4,fVar2,local_8,*(float *)(&DAT_004df96c + iVar3 * 0x340));
    iVar3 = *(int *)(DAT_004e40e0 + 0xc + iVar4 * 0xc4);
    *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) =
         (float)(fVar7 + (float10)*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8));
  }
  iVar3 = *(int *)(&DAT_004a3bf4 + iVar5);
  bVar6 = false;
  if (iVar3 == 0) {
    if (DAT_0049434c == 0) {
      iVar3 = FUN_0042ebb0(1);
      if (2000 < iVar3) {
        *(undefined4 *)(&DAT_004a3bf4 + iVar5) = 1;
      }
    }
    iVar3 = *(int *)(&DAT_004a3bf4 + iVar5);
    bVar6 = iVar3 == 0;
  }
  if (!bVar6 && -1 < iVar3) {
    FUN_0040c050(param_1);
    pfVar1 = (float *)(DAT_004e40e0 + 0x98 + iVar4 * 0xc4);
    if (*(float *)(DAT_004e40e0 + 0x98 + iVar4 * 0xc4) < DAT_004a3bc4) {
      fVar7 = FUN_00449130(0x4e5de0);
      *pfVar1 = (float)(fVar7 * (float10)5.0 + (float10)*pfVar1);
      return;
    }
    *pfVar1 = DAT_004a3bc4;
    return;
  }
  iVar4 = iVar4 * 0xc4;
  *(undefined4 *)(iVar4 + 0x98 + DAT_004e40e0) = 0;
  *(undefined4 *)(iVar4 + 0x90 + DAT_004e40e0) = 0;
  *(undefined4 *)(iVar4 + 0xa0 + DAT_004e40e0) = 0;
  return;
}


