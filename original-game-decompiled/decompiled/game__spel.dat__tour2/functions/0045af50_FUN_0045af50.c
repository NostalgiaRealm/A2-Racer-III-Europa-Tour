
/* ==== FUN_0045af50 @ 0045af50 ==== 
 * signature: undefined4 __thiscall FUN_0045af50(void * this, char * param_1, undefined4 param_2)
 * body: 0045af50-0045b40e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0045af50(void *this,char *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  int *piVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  uint uVar12;
  uint uVar13;
  int local_28;
  uint local_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar12 = 0x45af66;
  FUN_004613b0((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  uVar13 = 0x45af72;
  puVar2 = (undefined4 *)FUN_00462320();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00469300(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar12,uVar13);
  puVar2 = (undefined4 *)FUN_00462320();
  puVar9 = local_24;
  piVar8 = &local_28;
  puVar3 = FUN_0045a9e0(param_1,piVar8,puVar9,(uint *)0x1800,puVar2);
  *(uint **)((int)this + 4) = puVar3;
  uVar7 = 0x45afa8;
  puVar2 = (undefined4 *)FUN_00462320();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00469300(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar12,uVar13);
  *(int *)((int)this + 0x24) = local_28;
  *(uint *)((int)this + 0x28) = local_24[0];
  *(float *)((int)this + 0x34) = DAT_0050b220;
  *(float *)((int)this + 0x3c) = _DAT_0050b228 + DAT_0050b220;
  *(float *)((int)this + 0x38) = DAT_0050b224;
  *(float *)((int)this + 0x40) = _DAT_0050b22c + DAT_0050b224;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if (DAT_0050b1dc < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar4 = DAT_0050b1dc;
  lVar6 = __ftol();
  uStack_1c = (undefined4)lVar6;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    iVar4 = DAT_0050b1dc;
  }
  if (iVar4 < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    iVar4 = DAT_0050b1dc;
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    iVar4 = DAT_0050b1dc;
  }
  lVar6 = __ftol();
  uStack_14 = (uint)lVar6;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    iVar4 = DAT_0050b1dc;
  }
  if (iVar4 < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    iVar4 = DAT_0050b1dc;
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    iVar4 = DAT_0050b1dc;
  }
  lVar6 = __ftol();
  uStack_18 = (undefined4)lVar6;
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    iVar4 = DAT_0050b1dc;
  }
  if (iVar4 < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  lVar6 = __ftol();
  uStack_10 = (undefined4)lVar6;
  FUN_00463b40((byte *)s_dest__d__d___d__d_0049a2ac);
  uStack_4 = *(undefined4 *)((int)this + 0x24);
  uVar12 = 0;
  pcVar11 = s_src__d__d___d__d_0049a298;
  uStack_c = 0;
  uStack_8 = 0;
  pcVar10 = (char *)0x45b29d;
  FUN_00463b40((byte *)s_src__d__d___d__d_0049a298);
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if (DAT_0050b1dc < 1) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*DAT_0050b1e8 == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar4 = (**(code **)(**(int **)(DAT_0050b1d8 + 4) + 0x14))();
  if (iVar4 != 0) {
    FUN_00463f40(iVar4);
    uVar12 = 0x201;
    pcVar11 = s_C__libraries_dx3d_text_cpp_00499fcc;
    pcVar10 = s__s__d____blt_surf_2_surf_blittin_0049a228;
    puVar9 = (uint *)0x45b360;
    FUN_00463cf0((byte *)s__s__d____blt_surf_2_surf_blittin_0049a228);
  }
  uVar13 = 0x45b36c;
  (**(code **)(**(int **)((int)this + 4) + 8))();
  *(undefined4 *)((int)this + 4) = 0;
  DAT_0050b220 = _DAT_0050b228 + DAT_0050b220;
  if (1.0 <= DAT_0050b220) {
    DAT_0050b224 = _DAT_0050b22c + DAT_0050b224;
    if (1.0 <= DAT_0050b224) {
      uVar12 = 0x20c;
      pcVar11 = s_C__libraries_dx3d_text_cpp_00499fcc;
      pcVar10 = s__s__d____out_of_main_texture_spa_0049a258;
      puVar9 = (uint *)0x45b3c6;
      uVar13 = uStack_14;
      FUN_00463cf0((byte *)s__s__d____out_of_main_texture_spa_0049a258);
    }
    DAT_0050b220 = 0.0;
  }
  puVar2 = &DAT_00510a90;
  puVar5 = (undefined4 *)&stack0xffffff90;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00469300(uVar7,(byte)param_1,piVar8,puVar9,(uint)pcVar10,(uint)pcVar11,uVar12,uVar13);
  bVar1 = FUN_004626b0(0x50b288);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_0045b470(0);
  }
  return 0;
}


