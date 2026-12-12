
/* ==== FUN_00452c90 @ 00452c90 ==== 
 * signature: undefined __thiscall FUN_00452c90(void * this, int param_1)
 * body: 00452c90-00452cda
 */

void __thiscall FUN_00452c90(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00452e60((int)this);
  if (uVar1 != 0) {
    iVar2 = param_1;
    FUN_00454880(param_1,-10000,10000);
    FUN_004682e0(*(int *)((int)this + 0x38),param_1,iVar2);
    *(int *)((int)this + 0x50) = param_1;
    return;
  }
  *(int *)((int)this + 0x50) = param_1;
  return;
}


