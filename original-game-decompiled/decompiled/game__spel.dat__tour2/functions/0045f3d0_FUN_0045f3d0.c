
/* ==== FUN_0045f3d0 @ 0045f3d0 ==== 
 * signature: undefined4 __thiscall FUN_0045f3d0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045f3d0-0045f4b0
 */

undefined4 __thiscall
FUN_0045f3d0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x260) = param_1;
  *(undefined4 *)((int)this + 0x264) = param_2;
  *(undefined4 *)((int)this + 0x268) = param_3;
  *(undefined4 *)((int)this + 0x26c) = param_4;
  FUN_00463b40((byte *)s_Creating_d3d_device_with_GUID__d_0049ab54);
  iVar1 = *(int *)((int)this + 0x270);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*DAT_0050b5a4 + 0x20))
                      (DAT_0050b5a4,&param_1,DAT_0050b784,(int)this + 0x25c);
    return uVar2;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      FUN_00463cf0((byte *)s__s__d____Illegal_focus_for_3d_de_0049ab2c);
      return 0;
    }
    uVar2 = (**(code **)(*DAT_0050b5a4 + 0x20))
                      (DAT_0050b5a4,&param_1,DAT_0050b768,(int)this + 0x25c);
    return uVar2;
  }
  uVar2 = (**(code **)(*DAT_0050b5a4 + 0x20))(DAT_0050b5a4,&param_1,DAT_0050b788,(int)this + 0x25c);
  return uVar2;
}


