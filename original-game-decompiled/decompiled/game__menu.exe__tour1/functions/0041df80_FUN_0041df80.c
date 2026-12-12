
/* ==== FUN_0041df80 @ 0041df80 ==== 
 * signature: undefined FUN_0041df80(void)
 * body: 0041df80-0041dff5
 */

undefined4 FUN_0041df80(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT WStack_30;
  
  if (DAT_004766c5 == '\0') {
    DAT_004766a0 = (code *)FUN_0041dd84(1,DAT_004766a0,"MonitorFromWindow");
    uVar1 = (*DAT_004766a0)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&WStack_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&WStack_30);
    }
    uVar1 = FUN_0041def4();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}


