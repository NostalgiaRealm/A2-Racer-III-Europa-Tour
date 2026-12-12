
/* ==== FUN_00432e10 @ 00432e10 ==== 
 * signature: undefined __stdcall FUN_00432e10(void)
 * body: 00432e10-00432e61
 */

void FUN_00432e10(void)

{
  int iVar1;
  
  iVar1 = FUN_0042e090();
  if (iVar1 == 1) {
    FUN_00463d80();
    return;
  }
  if (iVar1 != 2) {
    FUN_00463cf0((byte *)s__s__d_____winmain____Illegal_ren_00492efc);
    return;
  }
  FUN_00469800(2,1,0,0,DAT_0049baa0,DAT_0049baa4,0,0,DAT_0049baa0,DAT_0049baa4,0);
  FUN_00463d80();
  return;
}


