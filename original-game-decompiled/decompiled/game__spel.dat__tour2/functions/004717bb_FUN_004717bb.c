
/* ==== FUN_004717bb @ 004717bb ==== 
 * signature: undefined __stdcall FUN_004717bb(void)
 * body: 004717bb-004717f7
 */

void FUN_004717bb(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_0047405c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_00481cb0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00405910(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


