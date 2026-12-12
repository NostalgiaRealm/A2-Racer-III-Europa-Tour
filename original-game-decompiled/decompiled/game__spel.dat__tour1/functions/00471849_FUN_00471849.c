
/* ==== FUN_00471849 @ 00471849 ==== 
 * signature: undefined __stdcall FUN_00471849(void)
 * body: 00471849-00471898
 */

void FUN_00471849(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00481cc0;
  iVar1 = extraout_ECX[9];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((iVar1 == 0) ||
     ((&DAT_0051babc)[iVar1] = (&DAT_0051babc)[iVar1] + -1,
     (char)(&DAT_0051babc)[extraout_ECX[9]] < '\x01')) {
    FUN_00471944(extraout_ECX);
  }
  std::locale::~locale((locale *)(extraout_ECX + 8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


