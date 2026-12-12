
/* ==== FUN_00471430 @ 00471430 ==== 
 * signature: undefined __stdcall FUN_00471430(void)
 * body: 00471430-0047146c
 */

void FUN_00471430(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_0047405c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_00481c28;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00405910(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


