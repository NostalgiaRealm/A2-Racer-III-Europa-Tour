
/* ==== FUN_00452c20 @ 00452c20 ==== 
 * signature: undefined __thiscall FUN_00452c20(void * this, int param_1)
 * body: 00452c20-00452c89
 */

void __thiscall FUN_00452c20(void *this,int param_1)

{
  uint uVar1;
  void **ppvVar2;
  void *local_4;
  
  local_4 = this;
  uVar1 = FUN_00452e60((int)this);
  if (uVar1 != 0) {
    ppvVar2 = &local_4;
    local_4 = (void *)((*(int *)((int)this + 0x3c) * param_1) / 100 + *(int *)((int)this + 0x3c));
    FUN_00454970((int *)ppvVar2,100,100000);
    FUN_004680d0(*(int *)((int)this + 0x38),local_4,(int)ppvVar2);
    *(int *)((int)this + 0x4c) = param_1;
    return;
  }
  *(int *)((int)this + 0x4c) = param_1;
  return;
}


