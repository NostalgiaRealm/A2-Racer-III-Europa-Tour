
/* ==== FUN_004783b3 @ 004783b3 ==== 
 * signature: undefined4 __cdecl FUN_004783b3(int param_1)
 * body: 004783b3-004783ee
 */

undefined4 __cdecl FUN_004783b3(int param_1)

{
  int iVar1;
  
  DAT_0051c1bc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0051c1bc != (HANDLE)0x0) {
    iVar1 = FUN_004783ef();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0051c1bc);
  }
  return 0;
}


