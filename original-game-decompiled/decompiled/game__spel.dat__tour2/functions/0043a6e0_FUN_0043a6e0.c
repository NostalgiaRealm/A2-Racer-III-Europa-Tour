
/* ==== FUN_0043a6e0 @ 0043a6e0 ==== 
 * signature: undefined4 __stdcall FUN_0043a6e0(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043a6e0-0043a81f
 */

undefined4 FUN_0043a6e0(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_004804d0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0043a560(param_1,param_4);
  FUN_00463b40((byte *)s__init_main__completed__00494954);
  FUN_00463b40((byte *)s_Calling__start_game__0049496c);
  FUN_004326d0();
  FUN_00463b40((byte *)s_Entering_main_loop_00494984);
  while (DAT_004da45c != 0) {
    FUN_00463b40((byte *)s_Calling__handle_game__00494998);
    FUN_00432380();
    FUN_00463b40((byte *)s_Calling__handle_framecount_timin_004949b0);
    FUN_00433000();
    FUN_00463b40((byte *)s_Calling__my_handle_win_msg__004949d4);
    iVar1 = FUN_0043a4a0();
    if (iVar1 != 0) break;
    iVar1 = FUN_004656f0(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x51);
      if (iVar1 != 0) {
        FUN_00463cf0((byte *)s__s__d_____winmain____Emergency_e_00494a14);
      }
    }
    iVar1 = FUN_004656f0(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x79);
      if (iVar1 != 0) {
        FUN_0043a840();
      }
    }
    FUN_00411ae0((int *)&DAT_004a4c18);
  }
  FUN_00463b40((byte *)s_Exiting_main_loop_00494a4c);
  FUN_00463b40((byte *)s_Calling__exit_main__00494a60);
  FUN_0043a680();
  ExceptionList = local_10;
  return 0;
}


