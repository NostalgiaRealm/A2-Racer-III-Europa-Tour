
/* ==== FUN_0041be10 @ 0041be10 ==== 
 * signature: undefined __thiscall FUN_0041be10(void * this, int param_1)
 * body: 0041be10-0041bf0f
 */

void __thiscall FUN_0041be10(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar1 = FUN_00453380(&DAT_004da964,*(int *)((int)this + 0x20));
    uVar2 = FUN_00452e60(iVar1);
    if (uVar2 == 0) {
      if ((param_1 < 0) || (*(int *)this <= param_1)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      FUN_004483d0(iVar1,(byte *)s__s___d__Invalid_gear_given__Nr__o_0048a22c);
      if (*(int *)((int)this + 0x28) == -1) {
        iVar1 = 1;
        pvVar3 = (void *)FUN_00453380(&DAT_004da964,*(int *)((int)this + 8));
        FUN_00452d80(pvVar3,iVar1);
      }
      if (param_1 != *(int *)((int)this + 0x28)) {
        iVar1 = 1;
        pvVar3 = (void *)FUN_00453380(&DAT_004da964,
                                      *(int *)(*(int *)((int)this + 4) + param_1 * 0x14));
        FUN_00452d80(pvVar3,iVar1);
        if ((-1 < *(int *)((int)this + 0x28)) && (*(int *)((int)this + 0x28) < *(int *)this)) {
          iVar1 = 0;
          pvVar3 = (void *)FUN_00453380(&DAT_004da964,*(int *)((int)this + 0x24));
          FUN_00452d80(pvVar3,iVar1);
          iVar1 = FUN_00453380(&DAT_004da964,
                               *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x28) * 0x14)
                              );
          FUN_00452da0(iVar1);
        }
      }
      FUN_0041bca0(this,param_1);
      FUN_0041bd60((int)this);
      *(int *)((int)this + 0x28) = param_1;
    }
  }
  return;
}


