
/* ==== FUN_0040c050 @ 0040c050 ==== 
 * signature: undefined __cdecl FUN_0040c050(int param_1)
 * body: 0040c050-0040c201
 */

void __cdecl FUN_0040c050(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 local_8;
  
  iVar8 = param_1 * 0x34;
  iVar2 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar9 = iVar2 * 0xc4;
  iVar7 = *(int *)(iVar9 + 0xc + DAT_004e40e0);
  iVar6 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar8));
  iVar3 = *(int *)(&DAT_004a3bf4 + iVar8);
  fVar4 = *(float *)(DAT_0050af00 + 0x50 + iVar7 * 0xa9) -
          *(float *)(&DAT_004df954 + (iVar3 + iVar6 * 0x34) * 0x10);
  iVar7 = *(int *)(iVar9 + 0xc + DAT_004e40e0);
  iVar6 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar8));
  fVar5 = *(float *)(DAT_0050af00 + 0x58 + iVar7 * 0xa9) -
          *(float *)(&DAT_004df95c + (iVar3 + iVar6 * 0x34) * 0x10);
  if (SQRT(fVar4 * fVar4 + fVar5 * fVar5) < 20.0) {
    *(int *)(&DAT_004a3bf4 + iVar8) = iVar3 + 1;
  }
  pfVar1 = (float *)(iVar9 + 0xa0 + DAT_004e40e0);
  fVar10 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar10 * (float10)*(float *)(iVar9 + 0xa0 + DAT_004e40e0) * (float10)4.0);
  iVar7 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar8));
  fVar4 = *(float *)(&DAT_004df954 + (*(int *)(&DAT_004a3bf4 + iVar8) + iVar7 * 0x34) * 0x10);
  iVar7 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar8));
  fVar10 = FUN_0040b730(iVar2,fVar4,local_8,
                        *(float *)(&DAT_004df95c +
                                  (*(int *)(&DAT_004a3bf4 + iVar8) + iVar7 * 0x34) * 0x10));
  fVar11 = FUN_00449130(0x4e5de0);
  *(float *)(iVar9 + 0xa0 + DAT_004e40e0) =
       (float)(fVar11 * (float10)(float)fVar10 * (float10)0.02 +
              (float10)*(float *)(iVar9 + 0xa0 + DAT_004e40e0));
  return;
}


