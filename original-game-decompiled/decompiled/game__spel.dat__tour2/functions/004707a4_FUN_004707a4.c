
/* ==== FUN_004707a4 @ 004707a4 ==== 
 * signature: int * __stdcall FUN_004707a4(void)
 * body: 004707a4-00470802
 */

int * FUN_004707a4(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    *extraout_ECX = (int)&DAT_00481b84;
    extraout_ECX[10] = 0;
    extraout_ECX[1] = (int)&PTR_FUN_00481b80;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_00481b78;
  FUN_004718d7(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


