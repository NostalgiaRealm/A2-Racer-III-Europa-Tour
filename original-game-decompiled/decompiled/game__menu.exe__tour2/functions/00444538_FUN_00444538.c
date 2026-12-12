
/* ==== FUN_00444538 @ 00444538 ==== 
 * signature: undefined __register FUN_00444538(int param_1, UINT param_2, undefined1 param_3)
 * body: 00444538-0044456f
 */

void FUN_00444538(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_00444570(param_1);
  UVar1 = SetTimer((HWND)0x0,0,param_2,FUN_00442698);
  *(short *)(param_1 + 0x72) = (short)UVar1;
  *(undefined1 *)(param_1 + 0x71) = param_3;
  if (*(short *)(param_1 + 0x72) == 0) {
    FUN_0044470c(param_1);
  }
  return;
}


