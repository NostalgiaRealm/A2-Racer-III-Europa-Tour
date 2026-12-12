
/* ==== FUN_0046f9d2 @ 0046f9d2 ==== 
 * signature: int * __stdcall FUN_0046f9d2(void)
 * body: 0046f9d2-0046fa3b
 */

int * FUN_0046f9d2(void)

{
  char cVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    *extraout_ECX = (int)&DAT_00481aec;
    extraout_ECX[10] = 0;
    extraout_ECX[1] = (int)&PTR_FUN_00481ae8;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  cVar1 = *(char *)(unaff_EBP + 0x10);
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_00481ae0;
  if (cVar1 != '\0') {
    FUN_00470221((void *)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX),
                 *(undefined4 *)(unaff_EBP + 8),(char)*(undefined4 *)(unaff_EBP + 0xc));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


