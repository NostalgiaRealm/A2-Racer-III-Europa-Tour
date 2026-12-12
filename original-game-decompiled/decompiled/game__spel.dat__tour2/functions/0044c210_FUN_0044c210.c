
/* ==== FUN_0044c210 @ 0044c210 ==== 
 * signature: undefined __thiscall FUN_0044c210(void * this, undefined4 param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 0044c210-0044c73d
 */

void __thiscall FUN_0044c210(void *this,undefined4 param_1,LPCSTR param_2,LPCSTR param_3)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  FILE *pFVar4;
  FILE *pFVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *unaff_ESI;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((*(int *)((int)this + 0x4a) == -1) || (*(int *)((int)this + 0x4e) == -1)) ||
     (*(int *)((int)this + 0x52) == -1)) {
    FUN_00463cf0((byte *)s__s__d____Textures_not_set__Canno_0049843c);
  }
  pFVar4 = (FILE *)FUN_0046d080(param_2);
  pFVar5 = (FILE *)FUN_0046d080(param_3);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____File_open_failed_for_fi_00497f30);
  }
  if (pFVar5 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d_____s___s_____File_open_fa_00498408);
  }
  FUN_004730f3((char *)&DAT_004e5e8c,4,1,(int *)pFVar5);
  if (DAT_004e5e8c < 0) {
    FUN_004730f3((char *)&iStack_1c,4,1,(int *)pFVar5);
  }
  else {
    iStack_1c = DAT_004e5e8c;
  }
  FUN_004730f3((char *)&uStack_18,4,1,(int *)pFVar5);
  FUN_004730f3((char *)&uStack_20,4,1,(int *)pFVar4);
  if (uStack_18 != uStack_20) {
    FUN_00463cf0((byte *)s__s__d____Data_chunk_count_does_n_004983b4);
  }
  FUN_00463b40((byte *)s_m_chunks_alloc__d_004983a0);
  uVar3 = uStack_20;
  piVar1 = (int *)((int)this + 4);
  iVar11 = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0044d290(piVar1);
  }
  if ((int)uVar3 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  pvVar6 = operator_new(uVar3 * 4);
  *piVar1 = (int)pvVar6;
  *(uint *)((int)this + 8) = uVar3;
  *(undefined4 *)((int)this + 0xc) = 0;
  pvVar6 = operator_new(uVar3);
  *(void **)((int)this + 0x14) = pvVar6;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  iVar7 = 0;
  *(undefined4 *)((int)this + 0x10) = 1;
  if (0 < (int)uVar3) {
    do {
      iVar7 = iVar7 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x14) + -1 + iVar7) = 0;
    } while (iVar7 < (int)uVar3);
  }
  FUN_0044bbb0(this,uStack_20 << 4,uStack_20 * 0x18,uStack_20 * 0xc,uStack_20 * 0xc);
  FUN_00449e30(uStack_20);
  if ((int)uStack_20 < 1) {
LAB_0044c497:
    FUN_004296b0();
    iVar11 = 0;
    if (uStack_20 != 1 && -1 < (int)(uStack_20 - 1)) {
      do {
        iVar7 = *piVar1;
        if (iVar11 == 0) {
          iVar9 = *(int *)(iVar7 + -4 + uStack_20 * 4);
        }
        else {
          iVar9 = *(int *)(iVar7 + -4 + iVar11 * 4);
        }
        pfVar2 = (float *)(DAT_004e5e40 + 0x24 + iVar9 * 0x984);
        fStack_14 = *pfVar2;
        fStack_10 = pfVar2[1];
        fStack_c = pfVar2[2];
        iVar7 = *(int *)(iVar7 + 4 + iVar11 * 4);
        fStack_8 = *(float *)(DAT_004e5e40 + 0x24 + iVar7 * 0x984);
        fStack_4 = *(float *)(DAT_004e5e40 + iVar7 * 0x984 + 0x28);
        FUN_0044b380((void *)(DAT_004e5e40 + iVar11 * 0x984),&fStack_14,&fStack_8);
        FUN_0044a260(DAT_004e5e40 + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(uStack_20 - 1));
    }
    pvVar6 = (void *)(DAT_004e5e40 + iVar11 * 0x984);
    fStack_14 = *(float *)((int)pvVar6 + -0x960);
    fStack_10 = *(float *)((int)pvVar6 + -0x95c);
    fStack_c = *(float *)((int)pvVar6 + -0x958);
    pfVar2 = (float *)(DAT_004e5e40 + 0x24 + *(int *)*piVar1 * 0x984);
    fStack_8 = *pfVar2;
    fStack_4 = pfVar2[1];
    FUN_0044b380(pvVar6,&fStack_14,&fStack_8);
    FUN_0044a260(DAT_004e5e40 + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
    puVar10 = (undefined4 *)(DAT_004e5e40 + 0x5c + *(int *)(*piVar1 + -4 + iVar11 * 4) * 0x984);
    puVar12 = (undefined4 *)(DAT_004e5e40 + 0x5c + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined4 *)(DAT_004e5e40 + 0xdc + *(int *)(*piVar1 + iVar11 * 4) * 0x984) =
         *(undefined4 *)(DAT_004e5e40 + 0xdc + *(int *)(*piVar1 + -4 + iVar11 * 4) * 0x984);
    puVar10 = (undefined4 *)(DAT_004e5e40 + 0x30 + *(int *)(*piVar1 + -4 + iVar11 * 4) * 0x984);
    puVar12 = (undefined4 *)(DAT_004e5e40 + 0x30 + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
    *puVar12 = *puVar10;
    puVar12[1] = puVar10[1];
    puVar12[2] = puVar10[2];
    puVar10 = (undefined4 *)(DAT_004e5e40 + 0x3c + *(int *)(*piVar1 + -4 + iVar11 * 4) * 0x984);
    puVar12 = (undefined4 *)(DAT_004e5e40 + 0x3c + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
    *puVar12 = *puVar10;
    puVar12[1] = puVar10[1];
    puVar12[2] = puVar10[2];
    puVar10 = (undefined4 *)(DAT_004e5e40 + 0x48 + *(int *)(*piVar1 + -4 + iVar11 * 4) * 0x984);
    puVar12 = (undefined4 *)(DAT_004e5e40 + 0x48 + *(int *)(*piVar1 + iVar11 * 4) * 0x984);
    *puVar12 = *puVar10;
    puVar12[1] = puVar10[1];
    puVar12[2] = puVar10[2];
    FUN_004296b0();
    FUN_0046d1f0(pFVar4);
    FUN_0046d1f0(pFVar5);
    return;
  }
LAB_0044c3f4:
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
  }
  iVar7 = *(int *)((int)this + 0xc);
  if (iVar7 < *(int *)((int)this + 8)) {
    iVar9 = *(int *)((int)this + 0x14);
    iVar8 = iVar7;
    do {
      if (*(char *)(iVar9 + iVar8) == '\0') goto LAB_0044c4ba;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 8));
  }
  iVar8 = 0;
  if (0 < iVar7) {
    iVar9 = *(int *)((int)this + 0x14);
    do {
      if (*(char *)(iVar9 + iVar8) == '\0') goto LAB_0044c4ba;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  goto LAB_0044c470;
LAB_0044c4ba:
  *(undefined1 *)(iVar9 + iVar8) = 1;
  *(int *)((int)this + 0xc) = iVar8;
LAB_0044c470:
  iVar7 = *piVar1;
  iVar9 = FUN_00449f90(pFVar4,(int *)pFVar5,unaff_ESI);
  *(int *)(iVar7 + iVar11 * 4) = iVar9;
  iVar11 = iVar11 + 1;
  if ((int)uStack_20 <= iVar11) goto LAB_0044c497;
  goto LAB_0044c3f4;
}


