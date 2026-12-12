
/* ==== FUN_004714be @ 004714be ==== 
 * signature: undefined __stdcall FUN_004714be(void)
 * body: 004714be-00471516
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00471517-00471517
 */

void FUN_004714be(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00405910((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_00414df0((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004712ec();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_00481c38;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_004841e8);
}


