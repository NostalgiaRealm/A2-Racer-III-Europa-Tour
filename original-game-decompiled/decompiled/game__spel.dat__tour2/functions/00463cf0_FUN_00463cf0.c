
/* ==== FUN_00463cf0 @ 00463cf0 ==== 
 * signature: undefined __stdcall FUN_00463cf0(byte * param_1)
 * body: 00463cf0-00463d6b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00463d6c-00463d7f
 */

void FUN_00463cf0(byte *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_00472c60(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_00463b20(0,1);
  FUN_00463b40((byte *)s___d___s_0049bca4);
  ShowWindow(DAT_0050b77c,6);
  iVar1 = FUN_0046e670();
  while (iVar1 != 0) {
    iVar1 = FUN_0046e670();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_0049bc9c,0x10010,0);
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


