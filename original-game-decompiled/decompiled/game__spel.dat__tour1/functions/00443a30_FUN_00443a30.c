
/* ==== FUN_00443a30 @ 00443a30 ==== 
 * signature: undefined4 __cdecl FUN_00443a30(undefined4 param_1, undefined4 * param_2)
 * body: 00443a30-00443e37
 */

undefined4 __cdecl FUN_00443a30(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float unaff_ESI;
  char *pcVar10;
  longlong lVar11;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  char *pcStack_14;
  float fStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048078a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_004a4a18 == 0) {
    ExceptionList = &pvStack_c;
    FUN_00463cf0((byte *)s__s___d__No_traffic_types_availab_00496d94);
  }
  iVar9 = param_2[4];
  FUN_004364a0(iVar9,1);
  if ((int)param_2[2] < param_2[1] + -2) {
    pfVar3 = &fStack_18;
    pfVar2 = (float *)FUN_00442400(pfVar3,(float *)param_2[6],param_2[1],param_2[2],param_2[3],
                                   (float)param_2[8],(int)unaff_ESI);
    fStack_24 = *pfVar2;
    fStack_20 = pfVar2[1];
    fStack_1c = pfVar2[2];
    pfVar3 = (float *)FUN_00442400(&fStack_30,(float *)param_2[6],param_2[1],param_2[2] + 1,
                                   param_2[3],(float)param_2[8],(int)pfVar3);
    fStack_18 = *pfVar3;
    pcStack_14 = (char *)pfVar3[1];
    fStack_10 = pfVar3[2];
  }
  iVar7 = param_2[2];
  param_2[2] = iVar7 + 1;
  if (iVar7 + 1 < param_2[1] + -2) {
    fStack_3c = fStack_18 - fStack_24;
    fStack_38 = (float)pcStack_14 - fStack_20;
    iVar9 = iVar9 * 0xc4;
    fStack_34 = fStack_10 - fStack_1c;
    iVar7 = *(int *)(iVar9 + 0xc + DAT_004e40e0);
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    fStack_28 = fStack_34;
    pfVar3 = (float *)FUN_00444310(&fStack_18,&fStack_3c,
                                   SQRT(fStack_3c * fStack_3c +
                                        fStack_38 * fStack_38 + fStack_34 * fStack_34));
    fStack_3c = *pfVar3;
    fStack_2c = 0.0;
    fStack_38 = pfVar3[1];
    fStack_28 = -fStack_3c;
    fStack_34 = pfVar3[2];
    fStack_18 = fStack_38 * fStack_28;
    pcStack_14 = (char *)(fStack_34 * fStack_34 - fStack_28 * fStack_3c);
    iVar7 = iVar7 * 0xa9;
    fStack_10 = -(fStack_38 * fStack_34);
    fStack_30 = fStack_34;
    FUN_004593c0((undefined4 *)(iVar7 + 0x10 + DAT_0050af00),fStack_34,0,fStack_28);
    FUN_004593e0(iVar7 + 0x10 + DAT_0050af00,fStack_18,pcStack_14,fStack_10);
    FUN_00459400(iVar7 + 0x10 + DAT_0050af00,fStack_3c,fStack_38,fStack_34);
    *(float *)(iVar7 + 0x40 + DAT_0050af00) = fStack_24;
    *(float *)(iVar7 + 0x44 + DAT_0050af00) = fStack_20;
    *(float *)(iVar7 + 0x48 + DAT_0050af00) = fStack_1c;
    iVar9 = iVar9 + DAT_004e40e0;
    iVar7 = FUN_0044cea0(&DAT_004e54d0,DAT_004da8c4,fStack_24,fStack_20,fStack_1c,unaff_ESI);
    *(int *)(iVar9 + 0x1c) = iVar7;
  }
  else if (param_2[7] != 0) {
    uVar4 = FUN_00471ea1();
    iVar9 = (int)uVar4 % DAT_004a4a18;
    fStack_18 = (float)CONCAT31(fStack_18._1_3_,param_2._0_1_);
    FUN_00405910(&fStack_18,'\0');
    uVar4 = 0xffffffff;
    pcVar6 = (char *)(&DAT_004a460c + iVar9 * 10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar5 = FUN_00405980(&fStack_18,uVar4,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar6 = (char *)(&DAT_004a460c + iVar9 * 10);
      pcVar10 = pcStack_14;
      for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      FUN_00405960(&fStack_18,uVar4);
    }
    iVar9 = FUN_00414b70(&DAT_004a4ef0,(int)&fStack_18);
    pcVar6 = *(char **)(iVar9 + 0x14);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "";
    }
    iVar9 = FUN_00457630(&DAT_004e3a48,pcVar6);
    *(int *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_2[4] * 0xc4) * 0xa9 + 4) = iVar9;
    FUN_00471ea1();
    FUN_00449130(0x4e5de0);
    lVar11 = __ftol();
    param_2[1] = (int)lVar11;
    FUN_004423a0((int)param_2);
    param_2[2] = 0;
    FUN_00405910(&fStack_18,'\x01');
  }
  if ((*(int *)(&DAT_004df93c + param_2[6] * 0x340) != 0) &&
     (*(int *)(&DAT_004df93c + param_2[6] * 0x340) == DAT_004da8c4)) {
    *param_2 = 0;
    ExceptionList = pcStack_8;
    return 1;
  }
  ExceptionList = pcStack_8;
  return 0;
}


