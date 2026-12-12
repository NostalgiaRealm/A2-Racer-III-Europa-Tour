
/* ==== FUN_004712ec @ 004712ec ==== 
 * signature: undefined4 * __stdcall FUN_004712ec(void)
 * body: 004712ec-0047134f
 */

undefined4 * FUN_004712ec(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined1 **)(unaff_EBP + -0x10) = &DAT_0050aef8;
  FUN_004749f2(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_00405910(this,'\0');
  FUN_00405710(this,puVar1,0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_00481c28;
  return this_00;
}


