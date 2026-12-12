
/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: undefined __cdecl FUN_004043c0(float param_1)
 * body: 004043c0-0040447e
 */

void __cdecl FUN_004043c0(float param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  float10 fVar6;
  
  iVar5 = (int)param_1 * 0xa8;
  iVar4 = *(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[(int)param_1 * 0x2a] * 0xc4);
  iVar1 = *(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar5) * 0xc4);
  iVar3 = FUN_00403fa0(iVar4,iVar1);
  if (iVar3 < 1) {
    *(undefined4 *)(&DAT_004a27a0 + iVar5) = 0;
    FUN_00404160(param_1);
    return;
  }
  iVar4 = FUN_00403fa0(iVar4,iVar1);
  if (1 < iVar4) {
    bVar2 = FUN_00413da0((int)param_1);
    *(uint *)(&DAT_004a27a0 + iVar5) = CONCAT31(extraout_var,bVar2);
    FUN_004042d0(param_1);
    return;
  }
  bVar2 = FUN_00413da0((int)param_1);
  *(uint *)(&DAT_004a27a0 + iVar5) = CONCAT31(extraout_var_00,bVar2);
  FUN_00404010(param_1);
  fVar6 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a276c + iVar5) = (float)(fVar6 + (float10)*(float *)(&DAT_004a276c + iVar5));
  return;
}


