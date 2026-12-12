
/* ==== FUN_00461730 @ 00461730 ==== 
 * signature: undefined4 __stdcall FUN_00461730(undefined4 param_1, int * param_2)
 * body: 00461730-00462305
 */

undefined4 FUN_00461730(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_ESI;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iStack0000000c;
  
  if (param_2[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
  }
  iVar4 = param_2[2];
  if (iVar4 < param_2[1]) {
    iVar5 = param_2[4];
    iVar9 = iVar4;
    do {
      if (*(char *)(iVar5 + iVar9) == '\0') goto LAB_004617bf;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2[1]);
  }
  iVar9 = 0;
  if (0 < iVar4) {
    iVar5 = param_2[4];
    do {
      if (*(char *)(iVar5 + iVar9) == '\0') goto LAB_004617bf;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return 0;
LAB_004617bf:
  *(undefined1 *)(iVar5 + iVar9) = 1;
  param_2[2] = iVar9;
  if (iVar9 == -1) {
    return 0;
  }
  iVar4 = *(int *)((int)param_2 + 0x5a);
  if (iVar4 != 0) {
    if (param_2[3] == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(param_2[4] + iVar9) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    *(int *)(iVar9 * 0xb0 + 0xa8 + *param_2) = iVar4;
    iVar4 = *(int *)((int)param_2 + 0x5a);
    if (param_2[3] == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((iVar4 < 0) || (param_2[1] <= iVar4)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(param_2[4] + iVar4) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    *(int *)(iVar4 * 0xb0 + 0xa4 + *param_2) = iVar9;
  }
  if (param_2[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(param_2[4] + iVar9) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iStack0000000c = iVar9 * 0xb0;
  piVar10 = param_2;
  piVar12 = (int *)(iStack0000000c + *param_2);
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  if ((param_2[0x13] & 0x20U) == 0) {
    if ((param_2[0x13] & 8U) == 0) {
      if (param_2[0x15] != 0x10) {
        FUN_00463b40((byte *)s_THIS_IS_NOT_A_16_bit_RGB_PIXELFO_0049b4c8);
      }
      iVar4 = 0;
      for (uVar1 = param_2[0x16]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar4 = iVar4 + 1;
      }
      iVar5 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar5 = iVar5 + 1;
      }
      iVar6 = 0;
      for (uVar1 = param_2[0x17]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar6 = iVar6 + 1;
      }
      iVar7 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar7 = iVar7 + 1;
      }
      iVar8 = 0;
      for (uVar1 = param_2[0x18]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar8 = iVar8 + 1;
      }
      iVar11 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar11 = iVar11 + 1;
      }
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x84 + *param_2) = iVar4;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x88 + *param_2) = iVar6;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x8c + *param_2) = iVar8;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x94 + *param_2) = iVar5;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x98 + *param_2) = iVar7;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x9c + *param_2) = iVar11;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(int *)(iStack0000000c + 0x74 + *param_2) = 8 - iVar5;
      iVar2 = FUN_00462500(param_2,iVar9,unaff_ESI);
      *(int *)(iVar2 + 0x78) = 8 - iVar7;
      iVar2 = FUN_00462500(param_2,iVar9,unaff_ESI);
      *(int *)(iVar2 + 0x7c) = 8 - iVar11;
      if ((*(byte *)(param_2 + 0x13) & 1) != 0) {
        iVar4 = 0;
        for (uVar1 = param_2[0x19]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
          iVar4 = iVar4 + 1;
        }
        iVar5 = 0;
        for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
          iVar5 = iVar5 + 1;
        }
        iVar6 = FUN_00462500(param_2,iVar9,unaff_ESI);
        *(int *)(iVar6 + 0x90) = iVar4;
        iVar4 = FUN_00462500(param_2,iVar9,unaff_ESI);
        *(int *)(iVar4 + 0xa0) = iVar5;
        iVar4 = FUN_00462500(param_2,iVar9,unaff_ESI);
        *(int *)(iVar4 + 0x80) = 8 - iVar5;
        FUN_00463b40((byte *)s_TXFORMAT___ALPHA_texture_format___0049b464);
        iVar4 = FUN_00462500(param_2,iVar9,unaff_ESI);
        *(undefined4 *)(iVar4 + 0x6c) = 4;
        iVar4 = FUN_00462500(param_2,iVar9,unaff_ESI);
        *(undefined4 *)(iVar4 + 0x70) = 0x10;
        if ((*(int *)((int)param_2 + 0x4e) != -1) &&
           (iVar4 = FUN_004625a0(param_2,*(int *)((int)param_2 + 0x4e),unaff_ESI),
           iVar5 <= *(int *)(iVar4 + 0xa0))) {
          return 1;
        }
        *(int *)((int)param_2 + 0x4e) = iVar9;
        FUN_00463b40((byte *)s_TXFORMAT___Selected_ALPHA_textur_0049b3f8);
        return 1;
      }
      FUN_00463b40((byte *)s_TXFORMAT___texture_format__d__rg_0049b3a0);
      iVar2 = FUN_00462500(param_2,iVar9,unaff_ESI);
      *(undefined4 *)(iVar2 + 0x6c) = 3;
      iVar2 = FUN_00462500(param_2,iVar9,unaff_ESI);
      *(undefined4 *)(iVar2 + 0x70) = 0x10;
      iVar2 = *(int *)((int)param_2 + 0x52);
      iVar5 = iVar11 + iVar7 + iVar5;
      iVar7 = DAT_00510ab4 + DAT_00510ab8 + DAT_00510abc;
      iStack0000000c = iVar2;
      if (iVar2 == -1) {
        if (iVar7 < iVar5) goto LAB_004622ea;
      }
      else {
        iVar11 = FUN_004625a0(param_2,iVar2,unaff_ESI);
        iVar2 = FUN_004625a0(param_2,iVar2,unaff_ESI);
        iVar11 = *(int *)(iVar11 + 0x9c);
        iVar2 = *(int *)(iVar2 + 0x94);
        iVar3 = FUN_004625a0(param_2,iStack0000000c,unaff_ESI);
        if ((((iVar7 < iVar5) || (DAT_00510ae4 != iVar4)) || (DAT_00510ae8 != iVar6)) ||
           ((DAT_00510aec != iVar8 ||
            (iVar7 - (iVar11 + iVar2 + *(int *)(iVar3 + 0x98)) < iVar7 - iVar5))))
        goto LAB_004622ea;
      }
      FUN_00463b40((byte *)s_TXFORMAT___using_this_texture_fo_0049b370);
      *(int *)((int)param_2 + 0x52) = iVar9;
    }
    else {
      FUN_00463b40((byte *)s_TXFORMAT___texture_format__d__4b_0049b4fc);
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      iVar4 = iStack0000000c;
      *(undefined4 *)(iStack0000000c + 0x6c + *param_2) = 1;
      if (param_2[3] == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(param_2[4] + iVar9) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      *(undefined4 *)(iVar4 + 0x70 + *param_2) = 4;
      *(int *)((int)param_2 + 0x46) = iVar9;
    }
  }
  else {
    FUN_00463b40((byte *)s_TXFORMAT___texture_format__d__8b_0049b52c);
    if (param_2[3] == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(param_2[4] + iVar9) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar4 = iStack0000000c;
    *(undefined4 *)(iStack0000000c + 0x6c + *param_2) = 2;
    if (param_2[3] == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
    }
    if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(param_2[4] + iVar9) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    *(undefined4 *)(iVar4 + 0x70 + *param_2) = 8;
    *(int *)((int)param_2 + 0x4a) = iVar9;
  }
LAB_004622ea:
  if (*(int *)((int)param_2 + 0x5e) == 0) {
    *(int *)((int)param_2 + 0x5e) = iVar9;
  }
  *(int *)((int)param_2 + 0x5a) = iVar9;
  return 1;
}


