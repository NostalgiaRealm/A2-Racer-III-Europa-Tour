
/* ==== FUN_00462500 @ 00462500 ==== 
 * signature: int __thiscall FUN_00462500(void * this, undefined4 param_1, int param_2)
 * body: 00462500-00462591
 */

int __thiscall FUN_00462500(void *this,undefined4 param_1,int param_2)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 4) <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  return param_2 * 0xb0 + *(int *)this;
}


