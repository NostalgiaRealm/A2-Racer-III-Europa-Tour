
/* ==== FUN_00424798 @ 00424798 ==== 
 * signature: undefined4 __register FUN_00424798(void)
 * body: 00424798-0042484f
 */

undefined4 FUN_00424798(void)

{
  HANDLE pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  HWND in_stack_00000004;
  
  *(HWND *)((int)DAT_00474680 + 0x140) = in_stack_00000004;
  SetWindowLongA(in_stack_00000004,-4,*(LONG *)((int)DAT_00474680 + 0x160));
  uVar2 = GetWindowLongA(in_stack_00000004,-0x10);
  if ((uVar2 & 0x40000000) != 0) {
    LVar3 = GetWindowLongA(in_stack_00000004,-0xc);
    if (LVar3 == 0) {
      SetWindowLongA(in_stack_00000004,-0xc,(LONG)in_stack_00000004);
    }
  }
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_00476736,DAT_00474680);
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_00476734,DAT_00474680);
  pvVar1 = DAT_00474680;
  DAT_00474680 = (HANDLE)0x0;
  uVar4 = (**(code **)((int)pvVar1 + 0x160))();
  return uVar4;
}


