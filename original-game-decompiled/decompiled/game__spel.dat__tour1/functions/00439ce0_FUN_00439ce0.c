
/* ==== FUN_00439ce0 @ 00439ce0 ==== 
 * signature: undefined __thiscall FUN_00439ce0(void * this, undefined4 param_1)
 * body: 00439ce0-00439d2d
 */

void __thiscall FUN_00439ce0(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x290) = param_1;
  if (*(int *)((int)this + 0x27c) != 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(int **)((int)this + 0x25c),6,*(undefined4 *)((int)this + 0x290));
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
    }
  }
  return;
}


