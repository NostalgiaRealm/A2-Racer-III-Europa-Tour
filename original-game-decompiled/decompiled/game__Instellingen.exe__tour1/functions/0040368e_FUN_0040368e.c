
/* ==== FUN_0040368e @ 0040368e ==== 
 * signature: undefined4 __stdcall FUN_0040368e(void)
 * body: 0040368e-004036b0
 */

undefined4 FUN_0040368e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00403604) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


