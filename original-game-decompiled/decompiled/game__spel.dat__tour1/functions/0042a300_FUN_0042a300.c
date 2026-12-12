
/* ==== FUN_0042a300 @ 0042a300 ==== 
 * signature: undefined __thiscall FUN_0042a300(void * this, int param_1, int param_2)
 * body: 0042a300-0042a344
 */

void __thiscall FUN_0042a300(void *this,int param_1,int param_2)

{
  if (param_1 == 0) {
    FUN_0042a0e0(this);
  }
  else {
    FUN_0042a220(this);
  }
  *(int *)((int)this + 0xe0) = param_1;
  *(int *)((int)this + 0xe8) = param_2;
  FUN_0042a0b0(this);
  FUN_0042a350(this);
  *(undefined4 *)((int)this + 0xe4) = 1;
  return;
}


