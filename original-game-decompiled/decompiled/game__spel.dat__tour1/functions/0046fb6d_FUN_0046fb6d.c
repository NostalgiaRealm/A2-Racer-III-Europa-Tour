
/* ==== FUN_0046fb6d @ 0046fb6d ==== 
 * signature: undefined4 * __stdcall FUN_0046fb6d(void)
 * body: 0046fb6d-0046fbcc
 */

undefined4 * FUN_0046fb6d(void)

{
  int iVar1;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  FUN_0046fbcd(this + 0xd);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_00481b38;
  FUN_00471203((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0046fbcd(this + 0x13);
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *this = &PTR_FUN_00481b00;
  FUN_004702b8(this,iVar1,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


