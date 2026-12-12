
/* ==== FUN_00444ed0 @ 00444ed0 ==== 
 * signature: undefined __thiscall FUN_00444ed0(void * this, int param_1)
 * body: 00444ed0-00444f80
 */

void __thiscall FUN_00444ed0(void *this,int param_1)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_Adding_animation_type_object__d_004973e8);
  if ((*(int *)((int)this + 0x408) < 0) || (0x3f < *(int *)((int)this + 0x408))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_004483d0(iVar1,(byte *)s__s___d__Illegal_index_number_of_o_00497430);
  iVar1 = FUN_00444e80(this,param_1);
  FUN_004483d0((uint)(iVar1 != -1),(byte *)s__s___d__Can_t_find_animation_typ_0049749c);
  *(int *)(*(int *)((int)this + 0x408) * 0x10 + 8 + (int)this) = param_1;
  *(int *)((*(int *)((int)this + 0x408) + 1) * 0x10 + (int)this) = iVar1;
  *(undefined4 *)(*(int *)((int)this + 0x408) * 0x10 + 0xc + (int)this) = 0;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  return;
}


