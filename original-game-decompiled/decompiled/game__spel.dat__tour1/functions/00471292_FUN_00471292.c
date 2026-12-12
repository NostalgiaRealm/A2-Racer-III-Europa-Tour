
/* ==== FUN_00471292 @ 00471292 ==== 
 * signature: undefined __stdcall FUN_00471292(void)
 * body: 00471292-004712ea
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004712eb-004712eb
 */

void FUN_00471292(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_0047405c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00405910((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_00414df0((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004712ec();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_00481c08;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_004840c0);
}


