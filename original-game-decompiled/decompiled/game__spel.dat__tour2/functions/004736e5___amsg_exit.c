
/* ==== __amsg_exit @ 004736e5 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004736e5-00473706
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00473707-00473709
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0051bb30 == 1) {
    FUN_004796ed();
  }
  FUN_00479726(param_1);
  (*(code *)PTR___exit_0049f9f0)(0xff);
  return;
}


