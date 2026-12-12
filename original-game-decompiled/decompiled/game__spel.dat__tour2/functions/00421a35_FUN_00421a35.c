
/* ==== FUN_00421a35 @ 00421a35 ==== 
 * signature: undefined __fastcall FUN_00421a35(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4, float param_5, float param_6, float param_7, undefined4 param_8, float param_9, undefined4 param_10, float param_11, float param_12, float param_13)
 * body: 00421a35-00421a37
 */

/* WARNING: Instruction at (ram,0x00421a56) overlaps instruction at (ram,0x00421a55)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_00421a35(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float param_6,float param_7,undefined4 param_8,float param_9,undefined4 param_10,
            float param_11,float param_12,float param_13)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined1 *puVar5;
  uint uVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  int in_EAX;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  byte bVar15;
  uint *puVar16;
  int unaff_EBX;
  undefined4 *puVar17;
  byte in_CF;
  bool bVar18;
  float10 fVar19;
  longlong lVar20;
  float *unaff_retaddr;
  undefined4 uVar21;
  byte bVar4;
  uint uVar6;
  undefined1 *puVar11;
  
  bVar3 = *param_2;
  bVar9 = (byte)in_EAX;
  bVar4 = *param_2;
  *param_2 = (bVar4 - bVar9) - in_CF;
  if (bVar9 <= bVar3 && in_CF <= (byte)(bVar4 - bVar9)) {
    param_2 = param_2 + 1;
    pbVar1 = (byte *)(unaff_EBX + -0x75ffbde8);
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)unaff_EBX;
    *(uint *)param_2 = (*(int *)param_2 - in_EAX) - (uint)CARRY1(bVar3,(byte)unaff_EBX);
  }
  bVar3 = *param_1;
  bVar15 = (byte)((uint)param_1 >> 8);
  *param_1 = *param_1 + bVar15;
  bVar4 = bVar9 - param_2[1];
  bVar10 = bVar4 - CARRY1(bVar3,bVar15);
  puVar11 = (undefined1 *)CONCAT31((int3)((uint)in_EAX >> 8),bVar10);
  *puVar11 = (char)(CONCAT11(bVar9 < param_2[1] || bVar4 < CARRY1(bVar3,bVar15),*puVar11) >> 1);
  puVar16 = (uint *)(param_2 + 2);
  bVar18 = CARRY1(bRam3a004219,bVar10);
  bRam3a004219 = bRam3a004219 + bVar10;
  puVar5 = (undefined1 *)*puVar16;
  uVar6 = *puVar16;
  *puVar16 = (uVar6 - (int)puVar11) - (uint)bVar18;
  uVar7 = (uint)(puVar5 < puVar11 || uVar6 - (int)puVar11 < (uint)bVar18);
  puVar5 = (undefined1 *)*puVar16;
  uVar6 = *puVar16;
  *puVar16 = (uVar6 - (int)puVar11) - uVar7;
  *(byte *)puVar16 = ((char)*puVar16 - bVar10) - (puVar5 < puVar11 || uVar6 - (int)puVar11 < uVar7);
  pcVar2 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),*param_1) + 0x575674ec);
  *pcVar2 = *pcVar2 + bVar10;
  iVar12 = FUN_004656f0(0x31);
  if ((iVar12 != 0) && (DAT_004da460 == 0)) {
    FUN_00422390(1);
  }
  iVar12 = FUN_004656f0(0x32);
  if (iVar12 != 0) {
    if (DAT_004da460 != 0) goto LAB_00421aee;
    FUN_00422390(3);
  }
  if (DAT_004da460 == 0) {
    iVar12 = FUN_004656f0(0x33);
    if (iVar12 == 0) {
      iVar12 = FUN_00422380();
      uVar21 = DAT_0048b87c;
      if (iVar12 != 5) goto LAB_00421aee;
    }
    else {
      iVar12 = FUN_00422380();
      if (iVar12 == 5) goto LAB_00421aee;
      DAT_0048b87c = FUN_00422380();
      uVar21 = 5;
    }
    FUN_00422390(uVar21);
  }
LAB_00421aee:
  iVar12 = FUN_004656f0(0x34);
  if ((iVar12 != 0) && (DAT_004da460 == 0)) {
    FUN_00422390(0);
  }
  if (DAT_004da50c != 0) {
    iVar12 = FUN_004656f0(0x35);
    if ((iVar12 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(4);
    }
    iVar12 = FUN_004656f0(0x37);
    if ((iVar12 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(6);
    }
    iVar12 = FUN_004656f0(0x38);
    if ((iVar12 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(7);
    }
    iVar12 = FUN_004656f0(0x39);
    if ((iVar12 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(8);
    }
    iVar12 = FUN_004656f0(0x30);
    if ((iVar12 != 0) && (DAT_004da460 == 0)) {
      FUN_00422390(9);
    }
    if ((((&DAT_004a7580)[DAT_004a75d0] != 7) && (DAT_004da460 == 0)) && (DAT_004da50c != 0)) {
      iVar12 = FUN_00445020();
      puVar13 = (undefined4 *)FUN_00445100(iVar12);
      param_8 = *puVar13;
      param_9 = (float)puVar13[1];
      param_10 = puVar13[2];
      pfVar14 = (float *)FUN_0044e0e0((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8)
                                      ,&stack0x00000030,unaff_retaddr);
      param_11 = *pfVar14;
      param_12 = pfVar14[1];
      param_13 = pfVar14[2];
      fVar8 = param_9 * 0.5 + param_12;
      lVar20 = __ftol();
      FUN_0044fb10(&param_5,&param_11,(uint)lVar20);
      param_6 = fVar8;
      iVar12 = FUN_004656f0(0x49);
      if (iVar12 != 0) {
        fVar8 = _DAT_0048b870 + 1.0;
        param_5 = fVar8 * param_5;
        param_6 = fVar8 * param_6;
        param_7 = param_7 * fVar8;
      }
      iVar12 = FUN_004656f0(0x4b);
      if (iVar12 != 0) {
        fVar8 = 1.0 - _DAT_0048b870;
        param_5 = fVar8 * param_5;
        param_6 = fVar8 * param_6;
        param_7 = param_7 * fVar8;
      }
      iVar12 = FUN_004656f0(0x4a);
      if (iVar12 != 0) {
        param_5 = param_5 - _DAT_0048b86c;
      }
      iVar12 = FUN_004656f0(0x4c);
      if (iVar12 != 0) {
        param_5 = _DAT_0048b86c + param_5;
      }
      iVar12 = FUN_004656f0(0x41);
      if (iVar12 != 0) {
        param_6 = _DAT_0048b86c + param_6;
      }
      iVar12 = FUN_004656f0(0x5a);
      if (iVar12 != 0) {
        param_6 = param_6 - _DAT_0048b86c;
      }
      iVar12 = FUN_004656f0(0x52);
      if (iVar12 != 0) {
        pfVar14 = (float *)FUN_00420dd0(&stack0x00000030,unaff_retaddr);
        param_5 = *pfVar14;
        param_6 = pfVar14[1];
        param_7 = pfVar14[2];
      }
      iVar12 = FUN_004656f0(0x54);
      if (iVar12 != 0) {
        FUN_00420eb0();
      }
      FUN_0044e130((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8),param_5,param_6,
                   param_7,unaff_retaddr);
    }
  }
  if ((&DAT_004a7580)[DAT_004a75d0] == 7) {
    FUN_004229c0();
  }
  puVar13 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 8 + DAT_004e5eb8);
  DAT_004a75d4 = FUN_0044cea0(&DAT_004e54d0,(&DAT_004a75a8)[DAT_004a75d0],*puVar13,(float)puVar13[1]
                              ,puVar13[2],(float)unaff_retaddr);
  iVar12 = DAT_004e5eb8;
  (&DAT_004a75a8)[DAT_004a75d0] = DAT_004a75d4;
  FUN_0044e260((&DAT_004a7580)[DAT_004a75d0] * 0x160 + iVar12);
  iVar12 = (&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8;
  if (DAT_0050b280 == 0) {
    puVar13 = (undefined4 *)
              FUN_00458a80(&stack0x0000003c,(float *)(iVar12 + 8),(float *)(iVar12 + 0x54),
                           iVar12 + 0x60,(float *)0x0,(float)unaff_retaddr);
  }
  else {
    puVar13 = (undefined4 *)
              FUN_00458da0(&stack0x0000003c,(float *)(iVar12 + 8),(float *)(iVar12 + 0x54),
                           iVar12 + 0x60,unaff_retaddr);
  }
  puVar17 = (undefined4 *)&stack0x0000003c;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar17 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar17 = puVar17 + 1;
  }
  puVar13 = (undefined4 *)&stack0x0000003c;
  puVar17 = &DAT_0050b464;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar17 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar17 = puVar17 + 1;
  }
  iVar12 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,2,&DAT_0050b464);
  if (iVar12 != 0) {
    FUN_0045ea60(iVar12);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  iVar12 = (&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8;
  fVar8 = *(float *)(iVar12 + 0x54) - *(float *)(iVar12 + 8);
  param_6 = *(float *)(iVar12 + 0x58) - *(float *)(iVar12 + 0xc);
  param_7 = *(float *)(iVar12 + 0x5c) - *(float *)(iVar12 + 0x10);
  fVar19 = SQRT((float10)fVar8 * (float10)fVar8 + (float10)param_7 * (float10)param_7);
  param_5 = (float)((float10)fVar8 / fVar19);
  fpatan((float10)param_7 / fVar19,(float10)param_5);
  __ftol();
  FUN_0042c3e0();
  return;
}


