
/* ==== FUN_00404d60 @ 00404d60 ==== 
 * signature: undefined __cdecl FUN_00404d60(float param_1)
 * body: 00404d60-00404e98
 */

void __cdecl FUN_00404d60(float param_1)

{
  byte bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar4 = (int)param_1 * 0xa8;
  iVar5 = *(int *)(&DAT_004a2790 + iVar4) * 0xc4;
  iVar3 = (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4;
  iVar2 = FUN_00403fa0(*(int *)(iVar3 + 0x1c + DAT_004e40e0),*(int *)(iVar5 + 0x1c + DAT_004e40e0));
  if ((iVar2 < 2) && (*(int *)(&DAT_004a27e0 + iVar4) == 0)) {
    *(undefined4 *)(&DAT_004a27a0 + iVar4) = 0;
    FUN_00404160(param_1);
    return;
  }
  iVar3 = FUN_00413590(*(int *)(iVar3 + 0x1c + DAT_004e40e0),*(int *)(iVar3 + 0x24 + DAT_004e40e0));
  iVar5 = FUN_00413590(*(int *)(iVar5 + 0x1c + DAT_004e40e0),*(int *)(iVar5 + 0x24 + DAT_004e40e0));
  if ((iVar3 == iVar5) || (*(int *)(&DAT_004a27e0 + iVar4) == 1)) {
    if ((iVar2 == 2) || (*(int *)(&DAT_004a27e0 + iVar4) == 1)) {
      *(undefined4 *)(&DAT_004a27e0 + iVar4) = 1;
      *(undefined4 *)(&DAT_004a27d4 + iVar4) = 0x42c80000;
      FUN_004174a0((int)param_1);
      fVar6 = FUN_00449130(0x4e5de0);
      *(float *)(&DAT_004a276c + iVar4) =
           (float)(fVar6 + (float10)*(float *)(&DAT_004a276c + iVar4));
      return;
    }
  }
  else if (iVar2 == 2) {
    bVar1 = FUN_00413da0((int)param_1);
    *(uint *)(&DAT_004a27a0 + iVar4) = CONCAT31(extraout_var,bVar1);
    FUN_00404010(param_1);
    return;
  }
  bVar1 = FUN_00413da0((int)param_1);
  *(uint *)(&DAT_004a27a0 + iVar4) = CONCAT31(extraout_var_00,bVar1);
  FUN_004042d0(param_1);
  return;
}


