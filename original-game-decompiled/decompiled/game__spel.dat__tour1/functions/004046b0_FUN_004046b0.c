
/* ==== FUN_004046b0 @ 004046b0 ==== 
 * signature: undefined __cdecl FUN_004046b0(float param_1)
 * body: 004046b0-004047c1
 */

void __cdecl FUN_004046b0(float param_1)

{
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  iVar2 = (int)param_1 * 0xa8;
  iVar5 = (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4;
  iVar4 = *(int *)(&DAT_004a2790 + iVar2) * 0xc4;
  if (*(int *)(iVar5 + 0x1c + DAT_004e40e0) == *(int *)(iVar4 + 0x1c + DAT_004e40e0)) {
    iVar3 = DAT_0050af00 + *(int *)(iVar4 + 0xc + DAT_004e40e0) * 0xa9;
    lVar7 = FUN_00401c00((&DAT_004a2760)[(int)param_1 * 0x2a],*(float *)(iVar3 + 0x50),
                         *(undefined4 *)(iVar3 + 0x54),*(float *)(iVar3 + 0x58));
    iVar3 = (int)lVar7;
    if (((0x200 < iVar3) && (iVar3 < 0x600)) || ((0xa00 < iVar3 && (iVar3 < 0xe00)))) {
      bVar1 = FUN_00413da0((int)param_1);
      *(uint *)(&DAT_004a27a0 + iVar2) = CONCAT31(extraout_var,bVar1);
      FUN_00404010(param_1);
      fVar6 = FUN_00449130(0x4e5de0);
      *(float *)(&DAT_004a276c + iVar2) =
           (float)(fVar6 + (float10)*(float *)(&DAT_004a276c + iVar2));
      return;
    }
  }
  iVar5 = *(int *)(iVar5 + 0x1c + DAT_004e40e0);
  iVar4 = *(int *)(iVar4 + 0x1c + DAT_004e40e0);
  *(undefined4 *)(&DAT_004a27a0 + iVar2) = 0;
  if (iVar4 <= iVar5) {
    FUN_004042d0(param_1);
    return;
  }
  FUN_00404160(param_1);
  return;
}


