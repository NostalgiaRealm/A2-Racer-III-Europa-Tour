
/* ==== FUN_0045bfd0 @ 0045bfd0 ==== 
 * signature: undefined __cdecl FUN_0045bfd0(undefined4 param_1, int param_2)
 * body: 0045bfd0-0045c3b2
 */

void __cdecl FUN_0045bfd0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  
  if (DAT_0050b1e4 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (DAT_0050b1dc <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b1e8 + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar2 = DAT_0049abe0;
  if (*(int *)(DAT_0050b1d8 + 0x44 + param_2 * 0x48) == 0) {
    if (DAT_0050b564 == 0) {
      FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
    }
    if ((iVar2 < 0) || (DAT_0050b55c <= iVar2)) {
      FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
    }
    if (*(char *)(DAT_0050b568 + iVar2) == '\0') {
      FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
    }
    iVar2 = *(int *)(DAT_0050b558 + iVar2 * 4);
    *(int *)(iVar2 + 0x60) = param_2;
    puVar1 = (undefined4 *)FUN_0045b940(&DAT_0050b1d8,param_2,0x499a88);
    *(undefined4 *)(iVar2 + 0x48) = *puVar1;
    *(undefined4 *)(iVar2 + 0x58) = 1;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      FUN_00428530(iVar2);
    }
    FUN_0045d990(0x50b288);
    if (DAT_0050b51c != param_2) {
      DAT_0050b51c = param_2;
      iVar2 = *DAT_0050b4e4;
      puVar1 = (undefined4 *)FUN_0045b940(&DAT_0050b1d8,param_2,0x499a48);
      iVar2 = (**(code **)(iVar2 + 0x5c))(DAT_0050b4e4,1,*puVar1);
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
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
    if (*(int *)(param_2 * 0xbc + 0xb8 + DAT_0050b238) != param_2) {
      if (DAT_0050b244 == 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
      }
      if ((param_2 < 0) || (DAT_0050b23c <= param_2)) {
        FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
      }
      if (*(char *)(DAT_0050b248 + param_2) == '\0') {
        FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
      }
      FUN_0045d320((void *)(DAT_0050b238 + param_2 * 0xbc),param_2);
      iVar2 = FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
      *(int *)(iVar2 + 0xb8) = param_2;
    }
  }
  if (DAT_0050b280 == 0) {
    piVar3 = (int *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
    FUN_0045d9c0(piVar3);
  }
  else {
    piVar3 = (int *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
    FUN_0045dc10(piVar3);
  }
  if (DAT_0050b284 != 0) {
    iVar2 = FUN_0045b940(&DAT_0050b1d8,param_2,0x49a30c);
    if (*(int *)(iVar2 + 0x44) != 0) {
      iVar2 = param_2;
      this = (void *)FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
      FUN_0045d640(this,iVar2);
      iVar2 = FUN_00456120(&DAT_0050b238,param_2,0x49a30c);
      *(undefined4 *)(iVar2 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


