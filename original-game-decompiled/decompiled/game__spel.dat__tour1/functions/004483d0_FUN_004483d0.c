
/* ==== FUN_004483d0 @ 004483d0 ==== 
 * signature: undefined __cdecl FUN_004483d0(int param_1, byte * param_2)
 * body: 004483d0-0044845f
 */

void __cdecl FUN_004483d0(int param_1,byte *param_2)

{
  int iVar1;
  CHAR local_190 [400];
  
  if (param_1 == 0) {
    FUN_00472c60(local_190,param_2,(undefined4 *)&stack0x0000000c);
    FUN_00463b20(0,1);
    FUN_00463b40(&DAT_00497adc);
    ShowWindow(DAT_0050b77c,6);
    iVar1 = FUN_0046e670();
    while (iVar1 != 0) {
      iVar1 = FUN_0046e670();
    }
    MessageBoxExA((HWND)0x0,local_190,s_Assertion_failure_00497ac8,0x10010,0);
    FUN_00463be0();
    FUN_0047382a(0);
  }
  return;
}


