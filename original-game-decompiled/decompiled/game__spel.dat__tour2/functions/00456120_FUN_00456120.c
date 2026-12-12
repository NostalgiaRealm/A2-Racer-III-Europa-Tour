
/* ==== FUN_00456120 @ 00456120 ==== 
 * signature: int __thiscall FUN_00456120(void * this, undefined4 param_1, int param_2)
 * body: 00456120-004561a5
 */

int __thiscall FUN_00456120(void *this,undefined4 param_1,int param_2)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 4) <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  return *(int *)this + param_2 * 0xbc;
}


