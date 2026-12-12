
/* ==== FUN_00441610 @ 00441610 ==== 
 * signature: undefined4 __cdecl FUN_00441610(undefined4 * param_1)
 * body: 00441610-0044167e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00441610(undefined4 *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  if (DAT_004df79c == 0) {
    DVar2 = GetTickCount();
    if (999 < DVar2 - _DAT_004df798) {
      DAT_004df79c = 1;
    }
  }
  else if (DAT_004df79c == 1) {
    uVar1 = FUN_004413e0((int)param_1);
    if ((char)uVar1 != '\0') {
      DAT_004df79c = 2;
      return 0;
    }
  }
  else if (DAT_004df79c == 2) {
    uVar1 = FUN_00441460(0.1);
    if ((char)uVar1 != '\0') {
      *param_1 = 0;
      return 1;
    }
  }
  return 0;
}


