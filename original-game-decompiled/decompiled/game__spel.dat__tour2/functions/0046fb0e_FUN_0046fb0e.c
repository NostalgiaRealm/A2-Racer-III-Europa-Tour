
/* ==== FUN_0046fb0e @ 0046fb0e ==== 
 * signature: int * __stdcall FUN_0046fb0e(void)
 * body: 0046fb0e-0046fb6c
 */

int * FUN_0046fb0e(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    *extraout_ECX = (int)&DAT_00481af4;
    extraout_ECX[0xb] = 0;
    extraout_ECX[2] = (int)&PTR_FUN_00481ae8;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_00481ad8;
  FUN_004718d7(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


