
/* ==== FUN_0045f950 @ 0045f950 ==== 
 * signature: undefined __cdecl FUN_0045f950(uint param_1)
 * body: 0045f950-0045fbe0
 */

void __cdecl FUN_0045f950(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0050b564 != 0) {
    if (DAT_0050b564 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_0050b558);
    }
    if (DAT_0050b564 != 0) {
      FUN_00471287(DAT_0050b568);
      DAT_0050b564 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_0050b558 = operator_new(param_1 * 4);
  DAT_0050b55c = param_1;
  DAT_0050b560 = 0;
  DAT_0050b568 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050b564 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_0050b568 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  DAT_0049abe0 = FUN_0045fcf0();
  DAT_0049abe4 = FUN_0045fcf0();
  iVar2 = DAT_0049abe0;
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || ((int)DAT_0050b55c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)((int)DAT_0050b568 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = DAT_0049abe0;
  if (DAT_0050b4fc != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  if (DAT_0050b534 != iVar2) {
    DAT_0050b534 = iVar2;
    if (DAT_0050b564 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || ((int)DAT_0050b55c <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)((int)DAT_0050b568 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = (**(code **)(*DAT_0050b4e4 + 100))
                      (DAT_0050b4e4,1,
                       *(undefined4 *)(*(int *)((int)DAT_0050b558 + iVar2 * 4) + 0x50));
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____MATERIAL__error_settin_0049ac04);
    }
  }
  return;
}


