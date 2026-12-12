
/* ==== FUN_00449350 @ 00449350 ==== 
 * signature: undefined __cdecl FUN_00449350(LPCSTR param_1, uint param_2)
 * body: 00449350-004496c2
 */

void __cdecl FUN_00449350(LPCSTR param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  FILE *pFVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  pFVar4 = (FILE *)FUN_0046d080(param_1);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____File_open_failed_for_fi_00497f30);
  }
  FUN_004730f3((char *)&param_2,4,1,(int *)pFVar4);
  uVar1 = param_2;
  if (DAT_004e5e04 != 0) {
    if ((DAT_004e5e04 == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18),
       DAT_004e5df8 != (void *)0x0)) {
      FUN_00449ca0(DAT_004e5df8,3);
    }
    if (DAT_004e5e04 != 0) {
      FUN_00471287(DAT_004e5e08);
      DAT_004e5e04 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)uVar1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar5 = operator_new(uVar1 * 0x50 + 4);
  if (puVar5 == (uint *)0x0) {
    DAT_004e5df8 = (uint *)0x0;
    puVar5 = DAT_004e5df8;
  }
  else {
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
    if (-1 < (int)(uVar1 - 1)) {
      uStack_40 = uVar1;
      puVar7 = puVar5;
      do {
        FUN_00449b30(puVar7);
        puVar7 = puVar7 + 0x14;
        uStack_40 = uStack_40 - 1;
      } while (uStack_40 != 0);
    }
  }
  DAT_004e5df8 = puVar5;
  DAT_004e5dfc = uVar1;
  DAT_004e5e00 = 0;
  DAT_004e5e08 = operator_new(uVar1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e5e04 = 1;
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar6 = iVar8 + 1;
      *(undefined1 *)((int)DAT_004e5e08 + iVar8) = 0;
      iVar8 = iVar6;
    } while (iVar6 < (int)uVar1);
  }
  uStack_40 = 0;
  if ((int)param_2 < 1) {
LAB_004496a3:
    FUN_0046d1f0(pFVar4);
    return;
  }
LAB_004494d7:
  FUN_004730f3((char *)&uStack_28,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_2c,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_14,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_10,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_c,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_30,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_3c,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_38,4,1,(int *)pFVar4);
  FUN_004730f3((char *)&uStack_34,4,1,(int *)pFVar4);
  uVar3 = uStack_c;
  uVar2 = uStack_28;
  uVar1 = uStack_2c;
  uStack_20 = uStack_3c;
  uStack_18 = uStack_30;
  uStack_24 = uStack_38;
  uStack_1c = uStack_34;
  uStack_8 = uStack_14;
  uStack_4 = uStack_10;
  iVar8 = DAT_004e5e00;
  if (DAT_004e5e04 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar8 = DAT_004e5e00;
  }
  for (; iVar8 < (int)DAT_004e5dfc; iVar8 = iVar8 + 1) {
    if (*(char *)(iVar8 + (int)DAT_004e5e08) == '\0') goto LAB_004496b4;
  }
  iVar8 = 0;
  if (0 < DAT_004e5e00) {
    do {
      if (*(char *)(iVar8 + (int)DAT_004e5e08) == '\0') goto LAB_004496b4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_004e5e00);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar8 = -1;
  goto LAB_00449638;
LAB_004496b4:
  *(undefined1 *)(iVar8 + (int)DAT_004e5e08) = 1;
  DAT_004e5e00 = iVar8;
LAB_00449638:
  FUN_00463b40((byte *)s_Loaded_type__d_and_trigger___d_o_00497f00);
  puVar5 = DAT_004e5df8 + iVar8 * 0x14;
  *puVar5 = uVar2;
  puVar5[1] = uVar1;
  puVar5[2] = uStack_8;
  puVar5[3] = uStack_4;
  puVar5[4] = uVar3;
  puVar5[6] = uStack_24;
  puVar5[7] = uStack_20;
  puVar5[8] = uStack_1c;
  puVar5[5] = uStack_18;
  uStack_40 = uStack_40 + 1;
  if ((int)param_2 <= (int)uStack_40) goto LAB_004496a3;
  goto LAB_004494d7;
}


