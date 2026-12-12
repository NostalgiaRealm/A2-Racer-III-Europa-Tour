
/* ==== FUN_0046d320 @ 0046d320 ==== 
 * signature: undefined __stdcall FUN_0046d320(void)
 * body: 0046d320-0046d36a
 */

void FUN_0046d320(void)

{
  HLOCAL pvVar1;
  
  if (DAT_00510c14 != 0) {
    pvVar1 = LocalFree(DAT_00510c0c);
    if (pvVar1 != (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____failure_to_free_file_li_0049ebfc);
      return;
    }
    FUN_00472a15(DAT_00510c04);
    DAT_00510c14 = 0;
  }
  return;
}


