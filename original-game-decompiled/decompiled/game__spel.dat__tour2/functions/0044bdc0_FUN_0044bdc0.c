
/* ==== FUN_0044bdc0 @ 0044bdc0 ==== 
 * signature: undefined __thiscall FUN_0044bdc0(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 0044bdc0-0044be04
 */

void __thiscall FUN_0044bdc0(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)((int)this + 0x5e) + *(int *)((int)this + 0x66) * 2) = param_1;
  iVar1 = *(int *)((int)this + 0x66) + 1;
  *(int *)((int)this + 0x66) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x5e) + iVar1 * 2) = param_2;
  iVar1 = *(int *)((int)this + 0x66) + 1;
  *(int *)((int)this + 0x66) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x5e) + iVar1 * 2) = param_3;
  *(int *)((int)this + 0x66) = *(int *)((int)this + 0x66) + 1;
  return;
}


