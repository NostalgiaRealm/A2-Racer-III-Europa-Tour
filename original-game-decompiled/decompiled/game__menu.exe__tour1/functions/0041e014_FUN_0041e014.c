
/* ==== FUN_0041e014 @ 0041e014 ==== 
 * signature: undefined FUN_0041e014(void)
 * body: 0041e014-0041e087
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e014(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (DAT_004766c7 == '\0') {
    _DAT_004766a8 = (code *)FUN_0041dd84(3,_DAT_004766a8,"MonitorFromPoint");
    uVar1 = (*_DAT_004766a8)();
  }
  else {
    uVar1 = 0;
    if (((in_stack_0000000c & 3) != 0) && (-1 < in_stack_00000004)) {
      iVar2 = (*DAT_0047669c)();
      if ((in_stack_00000004 < iVar2) && (-1 < in_stack_00000008)) {
        iVar2 = (*DAT_0047669c)();
        if (in_stack_00000008 < iVar2) {
          uVar1 = 0x12340042;
        }
      }
    }
  }
  return uVar1;
}


