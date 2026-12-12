
/* ==== FUN_004035a5 @ 004035a5 ==== 
 * signature: undefined4 __cdecl FUN_004035a5(int param_1)
 * body: 004035a5-004035e0
 */

undefined4 __cdecl FUN_004035a5(int param_1)

{
  int iVar1;
  
  DAT_00418024 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00418024 != (HANDLE)0x0) {
    iVar1 = FUN_004048c5();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00418024);
  }
  return 0;
}


