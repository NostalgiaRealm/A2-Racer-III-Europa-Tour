
/* ==== FUN_00456ca0 @ 00456ca0 ==== 
 * signature: int __thiscall FUN_00456ca0(void * this, undefined4 param_1, char * param_2)
 * body: 00456ca0-0045708d
 */

int __thiscall FUN_00456ca0(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  int iVar8;
  char *pcVar9;
  int unaff_retaddr;
  
  FUN_00463b40((byte *)s_adding_anim___s__frames__d_00499c40);
  FUN_00458350(this);
  iVar7 = DAT_0050afa0;
  if (DAT_0050afa4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar7 = DAT_0050afa0;
  }
  for (; iVar7 < DAT_0050af9c; iVar7 = iVar7 + 1) {
    if (*(char *)(DAT_0050afa8 + iVar7) == '\0') goto LAB_0045705c;
  }
  iVar7 = 0;
  if (0 < DAT_0050afa0) {
    do {
      if (*(char *)(DAT_0050afa8 + iVar7) == '\0') goto LAB_0045705c;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_0050afa0);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar7 = -1;
LAB_00456d5a:
  FUN_00463b40((byte *)s___anim_index__d_00499c2c);
  if (DAT_0050afa4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar7 < 0) || (DAT_0050af9c <= iVar7)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050afa8 + iVar7) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar3 = iVar7 * 9;
  *(char **)(iVar3 + DAT_0050af98) = param_2;
  FUN_00463b40((byte *)s___allocate_memory_for_frame_indi_00499c04);
  if (DAT_0050afa4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar7 < 0) || (DAT_0050af9c <= iVar7)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050afa8 + iVar7) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  pvVar2 = _malloc((int)param_2 * 4);
  *(void **)(iVar3 + 4 + DAT_0050af98) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    FUN_00463cf0((byte *)s__s__d__not_enough_memory_to_allo_00499ba0);
  }
  if (DAT_0050afa4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar7 < 0) || (DAT_0050af9c <= iVar7)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050afa8 + iVar7) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar8 = 0;
  *(undefined1 *)(iVar3 + 8 + DAT_0050af98) = 0;
  if (0 < (int)param_2) {
    do {
      if (DAT_0050afa4 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
      }
      if ((iVar7 < 0) || (DAT_0050af9c <= iVar7)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(DAT_0050afa8 + iVar7) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      iVar8 = iVar8 + 1;
      *(undefined4 *)(*(int *)(iVar3 + 4 + DAT_0050af98) + -4 + iVar8 * 4) = 0xffffffff;
    } while (iVar8 < (int)param_2);
  }
  FUN_00463b40((byte *)s___add_name_to_list_00499b88);
  iVar3 = FUN_00458620(unaff_retaddr + 0xa4);
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0x18 < ~uVar5 - 1) {
    FUN_00463cf0((byte *)s__s__d__anim_name_is_to_long_max___00499b60);
    return iVar7;
  }
  pcVar4 = (char *)FUN_004586b0((void *)(unaff_retaddr + 0xa4),iVar3,unaff_ESI);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar9 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar4 = pcVar4 + 1;
  }
  return iVar7;
LAB_0045705c:
  *(undefined1 *)(DAT_0050afa8 + iVar7) = 1;
  DAT_0050afa0 = iVar7;
  goto LAB_00456d5a;
}


