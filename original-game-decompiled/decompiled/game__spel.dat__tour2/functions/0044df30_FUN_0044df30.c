
/* ==== FUN_0044df30 @ 0044df30 ==== 
 * signature: undefined __thiscall FUN_0044df30(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044df30-0044df7f
 */

void __thiscall
FUN_0044df30(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)((int)this + 0x70) == 1) || (*(int *)((int)this + 0x78) == 1)) {
    FUN_00463cf0((byte *)s__s__d____Cannot_set_position_in_c_0049860c);
  }
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}


