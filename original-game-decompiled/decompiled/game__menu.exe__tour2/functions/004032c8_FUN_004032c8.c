
/* ==== FUN_004032c8 @ 004032c8 ==== 
 * signature: undefined4 __register FUN_004032c8(void)
 * body: 004032c8-00403371;00403392-00403397
 */

undefined4 FUN_004032c8(void)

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
    if (DAT_0047500c == (code *)0x0) {
      return 1;
    }
    iVar1 = (*DAT_0047500c)();
    if (iVar1 == 0) {
      return 1;
    }
    if (in_stack_00000004->ExceptionCode != 0xeefface) {
      FUN_004031e8(iVar1,in_stack_0000000c);
    }
  }
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  RtlUnwind(in_stack_00000008,(PVOID)0x403346,in_stack_00000004,(PVOID)0x0);
  pvVar2 = FUN_00405de4();
  *(undefined1 **)pvVar2 = &stack0xffffffdc;
  iVar1 = *(int *)((int)in_stack_00000008 + 4);
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_004034d0;
  FUN_00403230();
                    /* WARNING: Could not recover jumptable at 0x00403370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar1 + 5))();
  return uVar3;
}


