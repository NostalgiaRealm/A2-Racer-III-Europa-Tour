
/* ==== FUN_0045e6c0 @ 0045e6c0 ==== 
 * signature: undefined __thiscall FUN_0045e6c0(void * this, undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 0045e6c0-0045e72f
 */

void __thiscall
FUN_0045e6c0(void *this,undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_00463cf0((byte *)s__s__d____mesh_has_not_been_initi_0049a520);
  }
  if ((-1 < param_2) && (param_2 < *(int *)((int)this + 0x9c))) {
    *(undefined2 *)(*(int *)((int)this + 0x98) + param_2 * 2) = param_3;
    return;
  }
  FUN_00463cf0((byte *)s__s__d____getting_index____d___is_0049a368);
  *(undefined2 *)(*(int *)((int)this + 0x98) + param_2 * 2) = param_4;
  return;
}


