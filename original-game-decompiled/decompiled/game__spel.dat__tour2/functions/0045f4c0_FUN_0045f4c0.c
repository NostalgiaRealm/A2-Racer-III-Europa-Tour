
/* ==== FUN_0045f4c0 @ 0045f4c0 ==== 
 * signature: undefined4 __thiscall FUN_0045f4c0(void * this, undefined4 param_1)
 * body: 0045f4c0-0045f619
 */

undefined4 __thiscall FUN_0045f4c0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_5c [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480aa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00463300(local_5c,100);
  local_4 = 0;
  *(undefined4 *)((int)this + 0x270) = param_1;
  if (DAT_0049baa8 < 9) {
    *(undefined4 *)((int)this + 0x278) = 4;
    *(undefined4 *)((int)this + 0x2b0) = 1;
    uVar2 = 0xf2086b20;
    uVar3 = 0x11cf259f;
  }
  else {
    *(undefined4 *)((int)this + 0x278) = 1;
    iVar1 = FUN_0045f3d0(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 == 0) goto LAB_0045f5da;
    *(undefined4 *)((int)this + 0x278) = 3;
    uVar2 = 0xa4665c60;
    uVar3 = 0x11cf2673;
  }
  iVar1 = FUN_0045f3d0(this,uVar2,uVar3,0xaa001aa3,0x5633b900);
  if (iVar1 != 0) {
    local_4 = 0xffffffff;
    FUN_00463500(local_5c);
    ExceptionList = local_c;
    return 0;
  }
LAB_0045f5da:
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_0045f760(this);
  FUN_0045ef50((int)this);
  local_4 = 0xffffffff;
  FUN_00463500(local_5c);
  ExceptionList = local_c;
  return 1;
}


