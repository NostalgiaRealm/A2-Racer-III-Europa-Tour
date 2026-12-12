
/* ==== FUN_00471705 @ 00471705 ==== 
 * signature: undefined __stdcall FUN_00471705(void)
 * body: 00471705-00471741
 */

void FUN_00471705(void)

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


