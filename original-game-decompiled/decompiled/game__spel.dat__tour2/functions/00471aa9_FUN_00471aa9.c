
/* ==== FUN_00471aa9 @ 00471aa9 ==== 
 * signature: undefined4 * __stdcall FUN_00471aa9(void)
 * body: 00471aa9-00471b1a
 */

undefined4 * FUN_00471aa9(void)

{
  undefined4 *this;
  undefined1 uVar1;
  size_t sVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = 1;
  *extraout_ECX = &PTR_FUN_00481cdc;
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  uVar1 = *(undefined1 *)(unaff_EBP + 0xb);
  this = extraout_ECX + 6;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *(undefined1 *)this = uVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00405910(this,'\0');
  sVar2 = _strlen("*");
  FUN_00414df0(this,(undefined4 *)&DAT_00481cc8,sVar2);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00481cd4;
  return extraout_ECX;
}


