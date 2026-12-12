
/* ==== FUN_00457630 @ 00457630 ==== 
 * signature: int __thiscall FUN_00457630(void * this, char * param_1)
 * body: 00457630-00457766
 */

int __thiscall FUN_00457630(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) != '\0') {
        if (*(int *)((int)this + 0xb0) == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0xa4) + iVar2));
        if (iVar1 == 0) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x19;
    } while (iVar3 < *(int *)((int)this + 4));
  }
  FUN_00463cf0((byte *)s_find_anim_name_index___anim_<_s>_00499d70);
  return 0;
}


