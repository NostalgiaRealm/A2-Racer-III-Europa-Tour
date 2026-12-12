
/* ==== FUN_0047091f @ 0047091f ==== 
 * signature: undefined4 * __stdcall FUN_0047091f(void)
 * body: 0047091f-0047097e
 */

undefined4 * FUN_0047091f(void)

{
  undefined4 uVar1;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  FUN_0046fbcd(this + 0xd);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_00481bd0;
  FUN_00471203((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0046fbcd(this + 0x13);
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *this = &PTR_FUN_00481b98;
  FUN_004711ad(this,uVar1,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


