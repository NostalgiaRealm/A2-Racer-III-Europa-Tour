
/* ==== FUN_0041e004 @ 0041e004 ==== 
 * signature: undefined FUN_0041e004(void)
 * body: 0041e004-0041e077
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e004(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (DAT_004756c7 == '\0') {
    _DAT_004756a8 = (code *)FUN_0041dd74(3,_DAT_004756a8,"MonitorFromPoint");
    uVar1 = (*_DAT_004756a8)();
  }
  else {
    uVar1 = 0;
    if (((in_stack_0000000c & 3) != 0) && (-1 < in_stack_00000004)) {
      iVar2 = (*DAT_0047569c)();
      if ((in_stack_00000004 < iVar2) && (-1 < in_stack_00000008)) {
        iVar2 = (*DAT_0047569c)();
        if (in_stack_00000008 < iVar2) {
          uVar1 = 0x12340042;
        }
      }
    }
  }
  return uVar1;
}


