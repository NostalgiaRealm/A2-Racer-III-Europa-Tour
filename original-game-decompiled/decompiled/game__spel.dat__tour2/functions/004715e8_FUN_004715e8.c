
/* ==== FUN_004715e8 @ 004715e8 ==== 
 * signature: undefined __stdcall FUN_004715e8(void)
 * body: 004715e8-00471673;00471675-00471683
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00471674-00471674
 */

void FUN_004715e8(void)

{
  uint uVar1;
  size_t sVar2;
  int extraout_ECX;
  int unaff_EBP;
  char *_Str;
  
  FUN_0047405c();
  uVar1 = *(uint *)(unaff_EBP + 8) & 7;
  *(uint *)(extraout_ECX + 4) = uVar1;
  uVar1 = *(uint *)(extraout_ECX + 8) & uVar1;
  if (uVar1 == 0) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  if (*(char *)(unaff_EBP + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(0,0);
  }
  if ((uVar1 & 4) == 0) {
    _Str = "ios::failbit set";
    if ((uVar1 & 2) == 0) {
      _Str = "ios::eofbit set";
    }
  }
  else {
    _Str = "ios::badbit set";
  }
  *(undefined1 *)(unaff_EBP + -0x1c) = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00405910((void *)(unaff_EBP + -0x1c),'\0');
  sVar2 = _strlen(_Str);
  FUN_00414df0((void *)(unaff_EBP + -0x1c),(undefined4 *)_Str,sVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00471684();
  *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_00481c6c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x38,&DAT_00484298);
}


