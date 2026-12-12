
/* ==== FUN_0040ca40 @ 0040ca40 ==== 
 * signature: undefined __cdecl FUN_0040ca40(int param_1)
 * body: 0040ca40-0040cb4d
 */

void __cdecl FUN_0040ca40(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = param_1 * 0x34;
  iVar4 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar2 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar3));
  if (*(int *)(&DAT_004a3bf4 + iVar3) < *(int *)(&DAT_004df94c + iVar2 * 0x340)) {
    FUN_0040c050(param_1);
    iVar4 = iVar4 * 0xc4;
    pfVar1 = (float *)(iVar4 + 0x98 + DAT_004e40e0);
    if (DAT_004a3bc4 <= *(float *)(iVar4 + 0x98 + DAT_004e40e0)) {
      *pfVar1 = DAT_004a3bc4;
    }
    else {
      fVar5 = FUN_00449130(0x4e5de0);
      *pfVar1 = (float)(fVar5 * (float10)5.0 + (float10)*pfVar1);
    }
    if (*(float *)(iVar4 + 0x98 + DAT_004e40e0) < 5.0) {
      *(undefined4 *)(iVar4 + 0x98 + DAT_004e40e0) = 0x40a00000;
      return;
    }
  }
  else {
    iVar4 = iVar4 * 0xc4;
    *(undefined4 *)(iVar4 + 0x98 + DAT_004e40e0) = 0;
    *(undefined4 *)(iVar4 + 0x90 + DAT_004e40e0) = 0;
    *(undefined4 *)(iVar4 + 0xa0 + DAT_004e40e0) = 0;
    *(undefined4 *)(iVar4 + 0x3c + DAT_004e40e0) = 0;
    (&DAT_004dfc70)[*(int *)(&DAT_004a3bf8 + iVar3) * 0xd0] = 0;
  }
  return;
}


