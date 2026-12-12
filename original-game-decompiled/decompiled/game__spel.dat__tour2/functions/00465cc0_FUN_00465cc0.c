
/* ==== FUN_00465cc0 @ 00465cc0 ==== 
 * signature: undefined4 __stdcall FUN_00465cc0(void)
 * body: 00465cc0-00465d7f
 */

undefined4 FUN_00465cc0(void)

{
  int iVar1;
  
  if (DAT_00510730 == 0) {
    DAT_0051072c = LocalAlloc(0x40,0x400);
    if (DAT_0051072c == (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____error_not_enough_memory_0049cdbc);
    }
    if (8 < DAT_0049baa8) {
      FUN_00463b40((byte *)s__s__d____16_bit_screen_mode__>_i_0049cd8c);
      DAT_00510734 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_0050b764 + 0x14))(DAT_0050b764,0x44,DAT_0051072c,&DAT_00510728,0);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____could_not_create_a_pale_0049cd60);
    }
    DAT_00510730 = 1;
    FUN_00465d80(0);
    FUN_00465d80(1);
    FUN_00465d80(2);
  }
  return 0;
}


