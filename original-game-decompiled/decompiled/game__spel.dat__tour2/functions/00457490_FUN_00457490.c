
/* ==== FUN_00457490 @ 00457490 ==== 
 * signature: undefined4 __thiscall FUN_00457490(void * this, char * param_1)
 * body: 00457490-0045762b
 */

undefined4 __thiscall FUN_00457490(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) != '\0') {
        if (*(int *)((int)this + 0x6a) == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0x5e) + iVar2));
        if (iVar1 == 0) {
          if (*(int *)((int)this + 0x6a) == 0) {
            FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
          }
          if ((iVar3 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
            FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
          }
          if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
            FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
          }
          return *(undefined4 *)(iVar3 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x15;
    } while (iVar3 < *(int *)((int)this + 0xc));
  }
  FUN_00463cf0((byte *)s_find_texture_index___texture_<_s_00499d40);
  return 0;
}


