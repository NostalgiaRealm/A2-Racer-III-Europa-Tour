
/* ==== FUN_004314dc @ 004314dc ==== 
 * signature: undefined __register FUN_004314dc(int param_1, int param_2)
 * body: 004314dc-0043153c
 */

void FUN_004314dc(int param_1,int param_2)

{
  LRESULT LVar1;
  LRESULT extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 == 0) {
    FUN_00431440(param_1);
    if (*(char *)(param_1 + 0xd) != '\0') {
      FUN_0043145c(param_1);
      return;
    }
    FUN_0043148c(param_1,extraout_EDX,extraout_ECX);
  }
  else if ((param_2 == 0x68) && (*(char *)(param_1 + 0x20) != '\0')) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      LVar1 = SendMessageA(*(HWND *)(param_1 + 0x18),*(UINT *)(param_1 + 0x14),0,0);
      *(LRESULT *)(param_1 + 0x10) = LVar1;
    }
    else {
      SystemParametersInfoA(0x68,0,(PVOID)(param_1 + 0x10),0);
    }
  }
  return;
}


