
/* ==== FUN_0040c880 @ 0040c880 ==== 
 * signature: undefined __cdecl FUN_0040c880(int param_1)
 * body: 0040c880-0040ca3b
 */

void __cdecl FUN_0040c880(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_8;
  
  iVar4 = param_1 * 0x34;
  iVar5 = (&DAT_004a3be0)[param_1 * 0xd];
  if (*(int *)(&DAT_004a3bf4 + iVar4) == 0) {
    *(undefined4 *)(&DAT_004a3bf4 + iVar4) = 1;
    iVar3 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar4));
    fVar2 = *(float *)(&DAT_004df964 + iVar3 * 0x340);
    iVar3 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar4));
    fVar6 = FUN_0040b730(iVar5,fVar2,local_8,*(float *)(&DAT_004df96c + iVar3 * 0x340));
    iVar3 = *(int *)(DAT_004e40e0 + 0xc + iVar5 * 0xc4);
    *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) =
         (float)(fVar6 + (float10)*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8));
  }
  iVar3 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar4));
  if (*(int *)(&DAT_004a3bf4 + iVar4) < *(int *)(&DAT_004df94c + iVar3 * 0x340)) {
    FUN_0040c050(param_1);
    pfVar1 = (float *)(DAT_004e40e0 + 0x98 + iVar5 * 0xc4);
    if (*(float *)(DAT_004e40e0 + 0x98 + iVar5 * 0xc4) < DAT_004a3bc4) {
      fVar6 = FUN_00449130(0x4e5de0);
      *pfVar1 = (float)(fVar6 * (float10)5.0 + (float10)*pfVar1);
      return;
    }
    *pfVar1 = DAT_004a3bc4;
    return;
  }
  iVar5 = iVar5 * 0xc4;
  pfVar1 = (float *)(iVar5 + 0x98 + DAT_004e40e0);
  fVar6 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_004e40e0) * (float10)4.0);
  pfVar1 = (float *)(iVar5 + 0x90 + DAT_004e40e0);
  fVar6 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(iVar5 + 0x90 + DAT_004e40e0) * (float10)4.0);
  *(undefined4 *)(iVar5 + 0xa0 + DAT_004e40e0) = 0;
  return;
}


