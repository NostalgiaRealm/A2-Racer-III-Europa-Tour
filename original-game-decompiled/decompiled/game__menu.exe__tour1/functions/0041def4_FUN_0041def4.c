
/* ==== FUN_0041def4 @ 0041def4 ==== 
 * signature: undefined FUN_0041def4(void)
 * body: 0041def4-0041df66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041def4(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  uint in_stack_00000008;
  
  if (DAT_004766c6 == '\0') {
    _DAT_004766a4 = (code *)FUN_0041dd84(2,_DAT_004766a4,"MonitorFromRect");
    uVar1 = (*_DAT_004766a4)();
  }
  else {
    uVar1 = 0;
    if ((((in_stack_00000008 & 3) != 0) && (0 < in_stack_00000004[2])) && (0 < in_stack_00000004[3])
       ) {
      iVar2 = (*DAT_0047669c)();
      if (*in_stack_00000004 < iVar2) {
        iVar2 = (*DAT_0047669c)();
        if (in_stack_00000004[1] < iVar2) {
          uVar1 = 0x12340042;
        }
      }
    }
  }
  return uVar1;
}


