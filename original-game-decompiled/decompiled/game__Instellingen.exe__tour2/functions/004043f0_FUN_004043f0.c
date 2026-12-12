
/* ==== FUN_004043f0 @ 004043f0 ==== 
 * signature: undefined __cdecl FUN_004043f0(LPVOID param_1)
 * body: 004043f0-0040441e
 */

void __cdecl FUN_004043f0(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00404903((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040492e(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_00418024,0,param_1);
  }
  return;
}


