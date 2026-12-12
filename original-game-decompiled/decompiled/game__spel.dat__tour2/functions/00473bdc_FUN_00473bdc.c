
/* ==== FUN_00473bdc @ 00473bdc ==== 
 * signature: undefined __cdecl FUN_00473bdc(LPVOID param_1)
 * body: 00473bdc-00473c0a
 */

void __cdecl FUN_00473bdc(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0047842d((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00478458(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0051c1bc,0,param_1);
  }
  return;
}


