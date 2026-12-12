
/* ==== FUN_0040577e @ 0040577e ==== 
 * signature: undefined4 __cdecl FUN_0040577e(undefined4 param_1)
 * body: 0040577e-00405798
 */

undefined4 __cdecl FUN_0040577e(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00416db8 != (code *)0x0) {
    iVar1 = (*DAT_00416db8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


