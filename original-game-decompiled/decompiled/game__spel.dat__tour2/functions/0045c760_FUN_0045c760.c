
/* ==== FUN_0045c760 @ 0045c760 ==== 
 * signature: undefined4 __thiscall FUN_0045c760(void * this, int param_1)
 * body: 0045c760-0045c79f
 */

undefined4 __thiscall FUN_0045c760(void *this,int param_1)

{
  void *pvVar1;
  
  FUN_0045c820((int)this);
  pvVar1 = operator_new(param_1 * 2);
  *(void **)((int)this + 0x98) = pvVar1;
  *(int *)((int)this + 0x9c) = param_1;
  pvVar1 = operator_new(param_1 * 2);
  *(int *)((int)this + 0xa4) = param_1;
  *(void **)((int)this + 0xa0) = pvVar1;
  return 0;
}


