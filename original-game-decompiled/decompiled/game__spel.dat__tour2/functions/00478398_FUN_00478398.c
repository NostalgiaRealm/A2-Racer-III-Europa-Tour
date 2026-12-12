
/* ==== FUN_00478398 @ 00478398 ==== 
 * signature: undefined4 __cdecl FUN_00478398(undefined4 param_1)
 * body: 00478398-004783b2
 */

undefined4 __cdecl FUN_00478398(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0051bbe8 != (code *)0x0) {
    iVar1 = (*DAT_0051bbe8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


