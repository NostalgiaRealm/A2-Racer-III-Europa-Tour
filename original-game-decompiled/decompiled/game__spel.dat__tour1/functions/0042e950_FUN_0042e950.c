
/* ==== FUN_0042e950 @ 0042e950 ==== 
 * signature: undefined __stdcall FUN_0042e950(void)
 * body: 0042e950-0042e9c9
 */

void FUN_0042e950(void)

{
  int iVar1;
  
  if (DAT_0048fc44 != 0) {
    FUN_00463b40((byte *)s_Stopping_all_sounds_00490ae4);
  }
  FUN_00463b40((byte *)s_Clear_screen_on_exit_00490afc);
  iVar1 = (**(code **)(*DAT_0050b784 + 0x60))(DAT_0050b784);
  if (iVar1 == 0) {
    FUN_00464ab0(DAT_0048fc74,0);
    FUN_00463d80();
    FUN_00464ab0(DAT_0048fc74,0);
    FUN_00463d80();
  }
  FUN_00463b40((byte *)s_Exit_fileio_00490b14);
  FUN_0046d320();
  FUN_00463b40((byte *)s_Exit_xvga_lib_00490b24);
  FUN_00463be0();
  return;
}


