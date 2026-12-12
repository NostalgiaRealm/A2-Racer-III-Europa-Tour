
/* ==== FUN_00452410 @ 00452410 ==== 
 * signature: undefined __cdecl FUN_00452410(LPCSTR param_1, uint param_2)
 * body: 00452410-004527ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00452410(LPCSTR param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  FILE *pFVar4;
  uint *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  float10 fVar12;
  int iStack_48;
  float fStack_2c;
  uint uStack_28;
  float fStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined1 auStack_8 [8];
  
  pFVar4 = (FILE *)FUN_0046d080(param_1);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____File_open_failed_for_fi_00497f30);
  }
  FUN_004730f3((char *)&param_2,4,1,(int *)pFVar4);
  uVar1 = param_2;
  if (DAT_0050aebc != 0) {
    if ((DAT_0050aebc == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18),
       DAT_0050aeb0 != (void *)0x0)) {
      FUN_00449ca0(DAT_0050aeb0,3);
    }
    if (DAT_0050aebc != 0) {
      FUN_00471287(DAT_0050aec0);
      DAT_0050aebc = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)uVar1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar5 = operator_new(uVar1 * 0x60 + 4);
  if (puVar5 == (uint *)0x0) {
    DAT_0050aeb0 = (uint *)0x0;
  }
  else {
    *puVar5 = uVar1;
    DAT_0050aeb0 = puVar5 + 1;
    if (-1 < (int)(uVar1 - 1)) {
      puVar5 = puVar5 + 8;
      uVar9 = uVar1;
      do {
        uVar9 = uVar9 - 1;
        puVar10 = &DAT_0050afe8;
        puVar11 = puVar5;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        puVar5 = puVar5 + 0x18;
      } while (uVar9 != 0);
    }
  }
  DAT_0050aeb4 = uVar1;
  DAT_0050aeb8 = 0;
  DAT_0050aec0 = operator_new(uVar1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050aebc = 1;
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar6 = iVar8 + 1;
      *(undefined1 *)((int)DAT_0050aec0 + iVar8) = 0;
      iVar8 = iVar6;
    } while (iVar6 < (int)uVar1);
  }
  iStack_48 = 0;
  if ((int)param_2 < 1) {
LAB_0045279c:
    FUN_0046d1f0(pFVar4);
    return;
  }
LAB_0045259c:
  FUN_004730f3((char *)&uStack_20,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_1c,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_18,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&fStack_2c,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_28,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&fStack_24,4,1,(int *)pFVar4);
  fVar3 = fStack_24;
  uVar1 = uStack_28;
  fVar2 = fStack_2c;
  uStack_c = uStack_18;
  uStack_14 = uStack_20;
  uStack_10 = uStack_1c;
  iVar8 = DAT_0050aeb8;
  if (DAT_0050aebc == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar8 = DAT_0050aeb8;
  }
  for (; iVar8 < (int)DAT_0050aeb4; iVar8 = iVar8 + 1) {
    if (*(char *)((int)DAT_0050aec0 + iVar8) == '\0') goto LAB_004527ad;
  }
  iVar8 = 0;
  if (0 < DAT_0050aeb8) {
    do {
      if (*(char *)((int)DAT_0050aec0 + iVar8) == '\0') goto LAB_004527ad;
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_0050aeb8);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar8 = -1;
  goto LAB_004526ba;
LAB_004527ad:
  *(undefined1 *)((int)DAT_0050aec0 + iVar8) = 1;
  DAT_0050aeb8 = iVar8;
LAB_004526ba:
  puVar5 = DAT_0050aeb0 + iVar8 * 0x18;
  *puVar5 = uStack_14;
  puVar5[1] = uStack_10;
  puVar5[3] = (uint)fVar2;
  puVar5[2] = uStack_c;
  puVar5[4] = uVar1;
  puVar5[5] = (uint)fVar3;
  puVar5[0x17] = (uint)SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  fVar12 = (float10)FUN_00409c10();
  fVar12 = SQRT(fVar12);
  pfVar7 = (float *)FUN_00409bf0(auStack_8,(float)((float10)fVar2 / fVar12),
                                 (float)((float10)0.0 / fVar12),(float)((float10)fVar3 / fVar12));
  fVar12 = (float10)fpatan((float10)pfVar7[2],(float10)*pfVar7);
  iStack_48 = iStack_48 + 1;
  puVar5[6] = (uint)(float)(((fVar12 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_00499e98)
                           / (float10)6.2831855);
  if ((int)param_2 <= iStack_48) goto LAB_0045279c;
  goto LAB_0045259c;
}


