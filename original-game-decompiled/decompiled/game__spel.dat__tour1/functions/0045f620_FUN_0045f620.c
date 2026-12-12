
/* ==== FUN_0045f620 @ 0045f620 ==== 
 * signature: undefined4 __thiscall FUN_0045f620(void * this, undefined4 param_1, int param_2)
 * body: 0045f620-0045f72a
 */

undefined4 __thiscall FUN_0045f620(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x270) = param_1;
  *(int *)((int)this + 0x278) = param_2;
  if (param_2 == 1) {
    iVar1 = FUN_0045f3d0(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 3) {
    iVar1 = FUN_0045f3d0(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (param_2 == 4) {
    iVar1 = FUN_0045f3d0(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    FUN_00463cf0((byte *)s__s__d____requested_unknown_devic_0049ab78);
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_0045f760(this);
  FUN_0045ef50((int)this);
  return 1;
}


