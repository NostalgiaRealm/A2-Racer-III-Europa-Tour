
/* ==== FUN_0042e8e0 @ 0042e8e0 ==== 
 * signature: undefined __cdecl FUN_0042e8e0(HINSTANCE param_1, int param_2)
 * body: 0042e8e0-0042e94f
 */

void __cdecl FUN_0042e8e0(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042e0a0();
  FUN_0042e240(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00468b30(1);
  }
  FUN_0042e410();
  FUN_0042e500();
  FUN_00463b40((byte *)s_handle_win_msg_00490ac4);
  FUN_0046e5f0();
  FUN_0042e550();
  if (DAT_0048fc6c == 1) {
    FUN_00463b40((byte *)s_Flipping_pages_00490ad4);
    FUN_00463d80();
  }
  DAT_0048fc70 = 1;
  return;
}


