
/* ==== FUN_00471684 @ 00471684 ==== 
 * signature: undefined4 * __stdcall FUN_00471684(void)
 * body: 00471684-004716e7
 */

undefined4 * FUN_00471684(void)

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
  *this_00 = &PTR_FUN_00481cb0;
  return this_00;
}


