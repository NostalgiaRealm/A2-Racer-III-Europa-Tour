
/* ==== FUN_004032d8 @ 004032d8 ==== 
 * signature: undefined4 __register FUN_004032d8(void)
 * body: 004032d8-00403381;004033a2-004033a7
 */

undefined4 FUN_004032d8(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode != 0xeedfade) {
    FUN_00402dac();
    if (DAT_0047600c == (code *)0x0) {
      return 1;
    }
    iVar1 = (*DAT_0047600c)();
    if (iVar1 == 0) {
      return 1;
    }
    if (in_stack_00000004->ExceptionCode != 0xeefface) {
      FUN_004031f8(iVar1,in_stack_0000000c);
    }
  }
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  RtlUnwind(in_stack_00000008,(PVOID)0x403356,in_stack_00000004,(PVOID)0x0);
  pvVar2 = FUN_00405df4();
  *(undefined1 **)pvVar2 = &stack0xffffffdc;
  iVar1 = *(int *)((int)in_stack_00000008 + 4);
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_004034e0;
  FUN_00403240();
                    /* WARNING: Could not recover jumptable at 0x00403380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar1 + 5))();
  return uVar3;
}


