
/* ==== FUN_00471518 @ 00471518 ==== 
 * signature: undefined __stdcall FUN_00471518(void)
 * body: 00471518-00471554
 */

void FUN_00471518(void)

{
  exception *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0047405c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_00481c28;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00405910(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


