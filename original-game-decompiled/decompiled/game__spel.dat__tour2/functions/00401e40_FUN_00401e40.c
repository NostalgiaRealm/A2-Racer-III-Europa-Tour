
/* ==== FUN_00401e40 @ 00401e40 ==== 
 * signature: ulonglong __fastcall FUN_00401e40(undefined4 param_1, uint param_2, int param_3)
 * body: 00401e40-00401f6e
 */

ulonglong __fastcall FUN_00401e40(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  iVar5 = param_3 * 0xa8;
  if (1.0 < *(float *)(&DAT_004a27a4 + iVar5)) {
    *(undefined4 *)(&DAT_004a27a4 + iVar5) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  iVar4 = *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4) * 0xa9 + DAT_0050af00;
  uVar1 = *(uint *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_3 * 0x2a] * 0xc4);
  fVar2 = *(float *)(DAT_0050af00 + uVar1 + 0x50 + uVar1 * 0xa8) - *(float *)(iVar4 + 0x50);
  fVar3 = *(float *)(DAT_0050af00 + uVar1 + uVar1 * 0xa8 + 0x58) - *(float *)(iVar4 + 0x58);
  uVar6 = (ulonglong)uVar1 << 0x20;
  if (fVar2 * fVar2 + fVar3 * fVar3 < 10000.0) {
    uVar6 = FUN_00401c00((&DAT_004a2760)[param_3 * 0x2a],*(float *)(iVar4 + 0x50),
                         *(undefined4 *)(iVar4 + 0x54),*(float *)(iVar4 + 0x58));
    iVar4 = DAT_004da8a0;
    if (((0x5dc < (int)uVar6) && ((int)uVar6 < 0x9c4)) &&
       (uVar6 = CONCAT44((int)(uVar6 >> 0x20),(&DAT_00489a58)[param_3 * 0x16]),
       (&DAT_00489a58)[param_3 * 0x16] == 0)) {
      *(int *)(&DAT_004a2790 + iVar5) = DAT_004da8a0;
      return CONCAT44(iVar4,1);
    }
  }
  return uVar6 & 0xffffffff00000000;
}


