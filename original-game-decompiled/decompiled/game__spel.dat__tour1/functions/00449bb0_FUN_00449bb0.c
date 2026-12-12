
/* ==== FUN_00449bb0 @ 00449bb0 ==== 
 * signature: undefined __thiscall FUN_00449bb0(void * this, undefined4 param_1)
 * body: 00449bb0-00449bde
 */

void __thiscall FUN_00449bb0(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x24) != 10) {
    FUN_00463b40((byte *)s_adding_object___d_to_list__00498110);
    *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0x28) = param_1;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  return;
}


