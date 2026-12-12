
/* ==== FUN_0044bcf0 @ 0044bcf0 ==== 
 * signature: undefined __thiscall FUN_0044bcf0(void * this, undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 0044bcf0-0044bd34
 */

void __thiscall FUN_0044bcf0(void *this,undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)((int)this + 0x6e) + *(int *)((int)this + 0x76) * 2) = param_1;
  iVar1 = *(int *)((int)this + 0x76) + 1;
  *(int *)((int)this + 0x76) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x6e) + iVar1 * 2) = param_2;
  iVar1 = *(int *)((int)this + 0x76) + 1;
  *(int *)((int)this + 0x76) = iVar1;
  *(undefined2 *)(*(int *)((int)this + 0x6e) + iVar1 * 2) = param_3;
  *(int *)((int)this + 0x76) = *(int *)((int)this + 0x76) + 1;
  return;
}


