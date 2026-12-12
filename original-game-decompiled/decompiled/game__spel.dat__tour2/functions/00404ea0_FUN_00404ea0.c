
/* ==== FUN_00404ea0 @ 00404ea0 ==== 
 * signature: undefined __cdecl FUN_00404ea0(float param_1)
 * body: 00404ea0-00404fff
 */

void __cdecl FUN_00404ea0(float param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  iVar5 = (int)param_1 * 0xa8;
  iVar4 = *(int *)(&DAT_004a2790 + iVar5);
  iVar1 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  iVar3 = FUN_00403fa0(*(int *)(DAT_004e40e0 + 0x1c + iVar1 * 0xc4),
                       *(int *)(iVar4 * 0xc4 + 0x1c + DAT_004e40e0));
  if (ABS((double)iVar3) < 2.0) {
    iVar4 = DAT_0050af00 + *(int *)(iVar4 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9;
    lVar7 = FUN_00401c00(iVar1,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                         *(float *)(iVar4 + 0x58));
    iVar4 = (int)lVar7;
    if (((0x300 < iVar4) && (iVar4 < 0x500)) || ((0xb00 < iVar4 && (iVar4 < 0xd00)))) {
      FUN_00404010(param_1);
      bVar2 = FUN_00413da0((int)param_1);
      iVar4 = CONCAT31(extraout_var,bVar2);
      *(int *)(&DAT_004a27a0 + iVar5) = iVar4;
      if (iVar4 == 1) {
        *(undefined4 *)(&DAT_004a27a0 + iVar5) = 2;
      }
      else if (iVar4 == 2) {
        *(undefined4 *)(&DAT_004a27a0 + iVar5) = 1;
      }
      fVar6 = FUN_00449130(0x4e5de0);
      *(float *)(&DAT_004a276c + iVar5) =
           (float)(fVar6 + (float10)*(float *)(&DAT_004a276c + iVar5));
      fVar6 = FUN_00449130(0x4e5de0);
      *(float *)(&DAT_004a27a4 + iVar5) =
           (float)(fVar6 + (float10)*(float *)(&DAT_004a27a4 + iVar5));
      return;
    }
  }
  *(undefined4 *)(&DAT_004a27a0 + iVar5) = 0;
  if (0 < iVar3) {
    FUN_004042d0(param_1);
    *(undefined4 *)(&DAT_004a27a4 + iVar5) = 0;
    return;
  }
  FUN_00404160(param_1);
  *(undefined4 *)(&DAT_004a27a4 + iVar5) = 0;
  return;
}


