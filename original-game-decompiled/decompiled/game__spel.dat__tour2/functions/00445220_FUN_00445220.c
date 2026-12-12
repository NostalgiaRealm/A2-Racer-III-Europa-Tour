
/* ==== FUN_00445220 @ 00445220 ==== 
 * signature: undefined __thiscall FUN_00445220(void * this, undefined4 param_1)
 * body: 00445220-00445267
 */

void __thiscall FUN_00445220(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + *(int *)((int)this + 400) * 4) = param_1;
  iVar1 = *(int *)((int)this + 400) + 1;
  *(int *)((int)this + 400) = iVar1;
  if (99 < iVar1) {
    FUN_00463b40((byte *)s__s___d__num_alphaobjects_>_max___00497578);
    *(undefined4 *)((int)this + 400) = 99;
  }
  return;
}


