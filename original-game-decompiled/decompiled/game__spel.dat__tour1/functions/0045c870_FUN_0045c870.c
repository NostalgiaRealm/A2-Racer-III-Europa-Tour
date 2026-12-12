
/* ==== FUN_0045c870 @ 0045c870 ==== 
 * signature: undefined __thiscall FUN_0045c870(void * this, undefined4 param_1, int param_2)
 * body: 0045c870-0045ccf5
 */

void __thiscall FUN_0045c870(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined4 unaff_EBP;
  undefined4 *puVar7;
  int unaff_ESI;
  int iVar8;
  undefined4 *puVar9;
  int in_stack_ffffff8c;
  char *in_stack_ffffff90;
  undefined4 uVar10;
  undefined1 *puVar11;
  void *local_44;
  int *piStack_40;
  undefined1 auStack_3c [32];
  undefined1 auStack_1c [28];
  
  FUN_0045c660((int)this);
  if (DAT_0050b244 == 0) {
    in_stack_ffffff90 = s__s__d____T_ARRAY__get_data__s__d_00499930;
    in_stack_ffffff8c = 0x45c8b7;
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
    in_stack_ffffff90 = (char *)0x45c8e6;
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar8 = param_2 * 0xbc;
  uVar1 = *(uint *)(iVar8 + 0x9c + DAT_0050b238);
  if (DAT_0050b244 == 0) {
    in_stack_ffffff90 = (char *)0x45c961;
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
    in_stack_ffffff90 = (char *)0x45c98c;
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b248 + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  if (*(int *)(iVar8 + DAT_0050b238) == 1) {
    if (DAT_0050b244 == 0) {
      in_stack_ffffff90 = (char *)0x45cb58;
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
      in_stack_ffffff90 = (char *)0x45cb83;
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050b248 + param_2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    local_44 = *(void **)(iVar8 + 0x7c + DAT_0050b238);
  }
  else if (*(int *)(iVar8 + DAT_0050b238) == 2) {
    if (DAT_0050b244 == 0) {
      in_stack_ffffff90 = (char *)0x45cac7;
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
      in_stack_ffffff90 = (char *)0x45caf2;
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050b248 + param_2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    local_44 = *(void **)(iVar8 + 0x84 + DAT_0050b238);
  }
  else {
    if (DAT_0050b244 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050b248 + param_2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    if (*(int *)(iVar8 + 0xac + DAT_0050b238) == 0) {
      FUN_00463cf0((byte *)s__s__d____string_is_not_initialis_00498b60);
    }
    in_stack_ffffff90 = (char *)0x45ca9c;
    FUN_00463cf0((byte *)s__s__d____corrupt_mesh_type__duri_0049a40c);
    local_44 = this;
  }
  FUN_0045c620(this,local_44,uVar1,unaff_ESI);
  puVar7 = (undefined4 *)0x0;
  if (0 < (int)local_44) {
    do {
      piVar2 = (int *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
      if (*piVar2 == 1) {
        puVar11 = auStack_3c;
        uVar10 = 0x45cc0e;
        iVar8 = param_2;
        puVar4 = puVar7;
        pvVar3 = (void *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
        puVar4 = (undefined4 *)FUN_0045e730(pvVar3,puVar11,puVar4,unaff_ESI);
        puVar9 = (undefined4 *)&stack0xffffff8c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0045e7b0(piStack_40,puVar7,in_stack_ffffff8c,in_stack_ffffff90,uVar10,iVar8);
      }
      else {
        puVar11 = auStack_1c;
        uVar10 = 0x45cc49;
        iVar8 = param_2;
        puVar4 = puVar7;
        pvVar3 = (void *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
        puVar4 = (undefined4 *)FUN_0045e9d0(pvVar3,puVar11,puVar4,unaff_ESI);
        puVar9 = (undefined4 *)&stack0xffffff8c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0045e8c0(piStack_40,puVar7,in_stack_ffffff8c,in_stack_ffffff90,uVar10,iVar8);
      }
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while ((int)puVar7 < (int)local_44);
  }
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar5 = FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
      FUN_0045e690(iVar5);
      if ((iVar8 < 0) || (uVar6 = extraout_var, *(int *)(iVar5 + 0x9c) <= iVar8)) {
        FUN_00463cf0((byte *)s__s__d____getting_index____d___is_0049a368);
        uVar6 = extraout_var_00;
      }
      FUN_0045e6c0(piStack_40,iVar8,
                   CONCAT22(uVar6,*(undefined2 *)(*(int *)(iVar5 + 0x98) + iVar8 * 2)),
                   (short)unaff_ESI,(short)unaff_EBP);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar1);
  }
  FUN_0045e350(piStack_40);
  return;
}


