
/* ==== FUN_004448f0 @ 004448f0 ==== 
 * signature: undefined __thiscall FUN_004448f0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004448f0-0044493c
 */

void __thiscall FUN_004448f0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 < 0) || (*(int *)((int)this + 0xc) <= param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_004483d0(iVar1,(byte *)s__s___d__Illegal_index_frame__Fra_0049713c);
  *(undefined4 *)(*(int *)((int)this + 8) + param_1 * 8) = param_2;
  *(undefined4 *)(*(int *)((int)this + 8) + 4 + param_1 * 8) = param_3;
  return;
}


