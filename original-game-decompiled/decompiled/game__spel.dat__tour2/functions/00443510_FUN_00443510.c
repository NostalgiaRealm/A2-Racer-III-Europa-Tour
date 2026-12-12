
/* ==== FUN_00443510 @ 00443510 ==== 
 * signature: undefined4 __cdecl FUN_00443510(undefined4 * param_1)
 * body: 00443510-004436a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00443510(undefined4 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  float10 fVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  iVar3 = param_1[4];
  FUN_004364a0(iVar3,1);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar2 = &local_18;
    pfVar1 = (float *)FUN_00442400(pfVar2,(float *)param_1[6],param_1[1],param_1[2],param_1[3],
                                   (float)param_1[8],unaff_EDI);
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    pfVar2 = (float *)FUN_00442400(local_c,(float *)param_1[6],param_1[1],param_1[2] + 1,param_1[3],
                                   (float)param_1[8],(int)pfVar2);
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
  }
  iVar3 = iVar3 * 0xc4;
  *(int *)(iVar3 + 0x1c + DAT_004e40e0) = DAT_004da8c4;
  if ((int)param_1[2] < param_1[1] + -2) {
    fVar5 = (float10)fpatan((float10)local_10 - (float10)local_1c,
                            (float10)local_18 - (float10)local_24);
    param_1[2] = param_1[2] + 1;
    *(float *)(DAT_0050af00 + *(int *)(iVar3 + 0xc + DAT_004e40e0) * 0xa9 + 0x78) =
         (float)(((fVar5 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00499e98) /
                (float10)6.2831855);
    iVar4 = DAT_0050af00 + *(int *)(iVar3 + 0xc + DAT_004e40e0) * 0xa9;
    *(float *)(iVar4 + 0x50) = local_24;
    *(float *)(iVar4 + 0x54) = local_20;
    *(float *)(iVar4 + 0x58) = local_1c;
    FUN_00455810(DAT_0050af00 + *(int *)(iVar3 + 0xc + DAT_004e40e0) * 0xa9);
  }
  if ((*(int *)(&DAT_004df93c + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004df93c + param_1[6] * 0x340) == DAT_004da8c4)) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}


