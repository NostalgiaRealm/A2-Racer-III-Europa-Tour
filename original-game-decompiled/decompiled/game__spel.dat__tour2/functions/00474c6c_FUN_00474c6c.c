
/* ==== FUN_00474c6c @ 00474c6c ==== 
 * signature: SIZE_T __cdecl FUN_00474c6c(LPCVOID param_1)
 * body: 00474c6c-00474c94
 */

SIZE_T __cdecl FUN_00474c6c(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_0047842d((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_0051c1bc,0,param_1);
  return SVar2;
}


