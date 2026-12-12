
/* ==== FUN_0046fd81 @ 0046fd81 ==== 
 * signature: undefined __stdcall FUN_0046fd81(void)
 * body: 0046fd81-0046fde5
 */

void FUN_0046fd81(void)

{
  char cVar1;
  void *this;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00481b00;
  cVar1 = *(char *)(extraout_ECX + 0x12);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (cVar1 != '\0') {
    FUN_00470291(extraout_ECX);
  }
  this = (void *)extraout_ECX[0x11];
  if (this != (void *)0x0) {
    FUN_00405910(this,'\x01');
    FUN_00471287(this);
  }
  std::locale::~locale((locale *)(extraout_ECX + 0x13));
  *extraout_ECX = &PTR_FUN_00481b38;
  std::locale::~locale((locale *)(extraout_ECX + 0xd));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


