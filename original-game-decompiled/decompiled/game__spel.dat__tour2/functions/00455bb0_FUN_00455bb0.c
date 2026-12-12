
/* ==== FUN_00455bb0 @ 00455bb0 ==== 
 * signature: undefined __fastcall FUN_00455bb0(int param_1)
 * body: 00455bb0-00455f26
 */

void __fastcall FUN_00455bb0(int param_1)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [15];
  
  FUN_00455800(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_0050afa4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || (DAT_0050af9c <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050afa8 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_0050af98) + *(int *)(param_1 + 8) * 4);
    if (DAT_0050af5c == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || (DAT_0050af54 <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050af60 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
  }
  iVar2 = *(int *)(param_1 + 0x99);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_0050afa4 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || (DAT_0050af9c <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050afa8 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_0050af98) + *(int *)(param_1 + 8) * 4);
    if (DAT_0050af5c == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || (DAT_0050af54 <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050af60 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = *(int *)(iVar2 * 0x10 + DAT_0050af50);
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStack_3c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (DAT_0050b4fc != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  puVar3 = auStack_3c;
  puVar4 = &DAT_0050b4a4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar1 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  DAT_0050af4c = DAT_0050af4c + 1;
  if (*(int *)(unaff_EBP + 0xa5) == 0) {
    if (DAT_0050b550 != 0) {
      DAT_0050b550 = 0;
      (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,0);
    }
  }
  else if (DAT_0050b550 == 0) {
    DAT_0050b550 = 1;
    (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,1);
  }
  FUN_0045bfd0(iVar2,unaff_ESI);
  return;
}


