
/* ==== __amsg_exit @ 00402274 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00402274-00402295
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402296-00402298
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00416c18 == 1) {
    FUN_004037b4();
  }
  FUN_004037ed(param_1);
  (*(code *)PTR___exit_004071a0)(0xff);
  return;
}


