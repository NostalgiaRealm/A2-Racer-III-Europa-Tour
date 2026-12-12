
/* ==== FUN_0041de6c @ 0041de6c ==== 
 * signature: undefined FUN_0041de6c(void)
 * body: 0041de6c-0041ded7
 */

void FUN_0041de6c(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_004766c4 == '\0') {
    DAT_0047669c = (code *)FUN_0041dd84(0,DAT_0047669c,"GetSystemMetrics");
    (*DAT_0047669c)();
  }
  else {
    iVar1 = -1;
    if (in_stack_00000004 - 0x4cU < 2) {
      iVar1 = 0;
    }
    else if (in_stack_00000004 == 0x4e) {
      in_stack_00000004 = 0;
    }
    else if (in_stack_00000004 == 0x4f) {
      in_stack_00000004 = 1;
    }
    else if (in_stack_00000004 - 0x50U < 2) {
      iVar1 = 1;
    }
    if (iVar1 == -1) {
      GetSystemMetrics(in_stack_00000004);
    }
  }
  return;
}


