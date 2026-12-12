
/* ==== FUN_00454910 @ 00454910 ==== 
 * signature: undefined __stdcall FUN_00454910(LPCSTR param_1, int param_2)
 * body: 00454910-0045496f
 */

void FUN_00454910(LPCSTR param_1,int param_2)

{
  int iVar1;
  int *unaff_retaddr;
  
  FUN_00463b20(0,1);
  FUN_00463b40(&DAT_00497adc);
  ShowWindow(DAT_0050b77c,6);
  iVar1 = FUN_0046e670();
  while (iVar1 != 0) {
    iVar1 = FUN_0046e670();
  }
  MessageBoxExA((HWND)0x0,param_1,s_Assertion_failure_00497ac8,0x10010,0);
  FUN_00463be0();
  FUN_0047382a(0);
  FUN_004548d0((uint)(unaff_retaddr != (int *)0x0),
               (byte *)s__s___d__NULL_pointer_passed_to_C_00499848);
  if (*unaff_retaddr < (int)param_1) {
    *unaff_retaddr = (int)param_1;
  }
  if (param_2 < *unaff_retaddr) {
    *unaff_retaddr = param_2;
  }
  return;
}


