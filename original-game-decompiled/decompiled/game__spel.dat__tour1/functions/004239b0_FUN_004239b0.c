
/* ==== FUN_004239b0 @ 004239b0 ==== 
 * signature: bool __stdcall FUN_004239b0(void)
 * body: 004239b0-00423a1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004239b0(void)

{
  DWORD DVar1;
  
  if (DAT_004da460 != 8) {
    return true;
  }
  if (2 < DAT_004a7604) {
    DAT_0048c5cc = 2;
    FUN_00432530(6);
    return true;
  }
  if (DAT_004a75f0 != 0) {
    FUN_00463cf0((byte *)s__s___d__Illegal_mode_for_cop_seq_0048c4b8);
    return false;
  }
  DVar1 = GetTickCount();
  return (bool)('\x01' - (DVar1 - _DAT_004a7600 < 4000));
}


