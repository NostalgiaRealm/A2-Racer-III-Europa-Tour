
/* ==== FUN_00421a60 @ 00421a60 ==== 
 * signature: undefined __stdcall FUN_00421a60(void)
 * body: 00421a60-00421ff4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421a60(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *unaff_EDI;
  undefined4 *puVar5;
  float10 fVar6;
  longlong lVar7;
  undefined4 uVar8;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined4 local_40 [16];
  
  iVar2 = FUN_004656f0(0x31);
  if ((iVar2 != 0) && (DAT_004da460 == 0)) {
    FUN_00422390(1);
  }
  iVar2 = FUN_004656f0(0x32);
  if (iVar2 != 0) {
    if (DAT_004da460 != 0) goto LAB_00421aee;
    FUN_00422390(3);
  }
  if (DAT_004da460 == 0) {
    iVar2 = FUN_004656f0(0x33);
    if (iVar2 == 0) {
      iVar2 = FUN_00422380();
      uVar8 = DAT_0048b87c;
      if (iVar2 != 5) goto LAB_00421aee;
    }
    else {
      iVar2 = FUN_00422380();
      if (iVar2 == 5) goto LAB_00421aee;
      DAT_0048b87c = FUN_00422380();
      uVar8 = 5;
    }
    FUN_00422390(uVar8);
  }
LAB_00421aee:
  iVar2 = FUN_004656f0(0x34);
  if ((iVar2 != 0) && (DAT_004da460 == 0)) {
    FUN_00422390(0);
  }
  if (DAT_004da50c != 0) {
    iVar2 = FUN_004656f0(0x35);
    if ((iVar2 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(4);
    }
    iVar2 = FUN_004656f0(0x37);
    if ((iVar2 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(6);
    }
    iVar2 = FUN_004656f0(0x38);
    if ((iVar2 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(7);
    }
    iVar2 = FUN_004656f0(0x39);
    if ((iVar2 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(8);
    }
    iVar2 = FUN_004656f0(0x30);
    if ((iVar2 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(9);
    }
    if ((((&DAT_004a7580)[DAT_004a75d0] != 7) && (DAT_004da460 == 0)) && (DAT_004da50c != 0)) {
      iVar2 = FUN_00445020();
      puVar3 = (undefined4 *)FUN_00445100(iVar2);
      local_64 = *puVar3;
      local_60 = (float)puVar3[1];
      local_5c = puVar3[2];
      pfVar4 = (float *)FUN_0044e0e0((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8),
                                     local_4c,unaff_EDI);
      local_58 = *pfVar4;
      local_54 = pfVar4[1];
      local_50 = pfVar4[2];
      fVar1 = local_60 * 0.5 + local_54;
      lVar7 = __ftol();
      FUN_0044fb10(&local_70,&local_58,(uint)lVar7);
      local_6c = fVar1;
      iVar2 = FUN_004656f0(0x49);
      if (iVar2 != 0) {
        fVar1 = _DAT_0048b870 + 1.0;
        local_70 = fVar1 * local_70;
        local_6c = fVar1 * local_6c;
        local_68 = local_68 * fVar1;
      }
      iVar2 = FUN_004656f0(0x4b);
      if (iVar2 != 0) {
        fVar1 = 1.0 - _DAT_0048b870;
        local_70 = fVar1 * local_70;
        local_6c = fVar1 * local_6c;
        local_68 = local_68 * fVar1;
      }
      iVar2 = FUN_004656f0(0x4a);
      if (iVar2 != 0) {
        local_70 = local_70 - _DAT_0048b86c;
      }
      iVar2 = FUN_004656f0(0x4c);
      if (iVar2 != 0) {
        local_70 = _DAT_0048b86c + local_70;
      }
      iVar2 = FUN_004656f0(0x41);
      if (iVar2 != 0) {
        local_6c = _DAT_0048b86c + local_6c;
      }
      iVar2 = FUN_004656f0(0x5a);
      if (iVar2 != 0) {
        local_6c = local_6c - _DAT_0048b86c;
      }
      iVar2 = FUN_004656f0(0x52);
      if (iVar2 != 0) {
        pfVar4 = (float *)FUN_00420dd0(local_4c,unaff_EDI);
        local_70 = *pfVar4;
        local_6c = pfVar4[1];
        local_68 = pfVar4[2];
      }
      iVar2 = FUN_004656f0(0x54);
      if (iVar2 != 0) {
        FUN_00420eb0();
      }
      FUN_0044e130((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8),local_70,local_6c,
                   local_68,unaff_EDI);
    }
  }
  if ((&DAT_004a7580)[DAT_004a75d0] == 7) {
    FUN_004229c0();
  }
  puVar3 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 8 + DAT_004e5eb8);
  DAT_004a75d4 = FUN_0044cea0(&DAT_004e54d0,(&DAT_004a75a8)[DAT_004a75d0],*puVar3,(float)puVar3[1],
                              puVar3[2],(float)unaff_EDI);
  iVar2 = DAT_004e5eb8;
  (&DAT_004a75a8)[DAT_004a75d0] = DAT_004a75d4;
  FUN_0044e260((&DAT_004a7580)[DAT_004a75d0] * 0x160 + iVar2);
  iVar2 = (&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8;
  if (DAT_0050b280 == 0) {
    puVar3 = (undefined4 *)
             FUN_00458a80(local_40,(float *)(iVar2 + 8),(float *)(iVar2 + 0x54),iVar2 + 0x60,
                          (float *)0x0,(float)unaff_EDI);
  }
  else {
    puVar3 = (undefined4 *)
             FUN_00458da0(local_40,(float *)(iVar2 + 8),(float *)(iVar2 + 0x54),iVar2 + 0x60,
                          unaff_EDI);
  }
  puVar5 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = local_40;
  puVar5 = &DAT_0050b464;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,2,&DAT_0050b464);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  iVar2 = (&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8;
  fVar1 = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 8);
  local_6c = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0xc);
  local_68 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x10);
  fVar6 = SQRT((float10)fVar1 * (float10)fVar1 + (float10)local_68 * (float10)local_68);
  local_70 = (float)((float10)fVar1 / fVar6);
  fpatan((float10)local_68 / fVar6,(float10)local_70);
  __ftol();
  FUN_0042c3e0();
  return;
}


